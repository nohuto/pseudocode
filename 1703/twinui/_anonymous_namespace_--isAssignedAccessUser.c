/*
 * XREFs of _anonymous_namespace_::isAssignedAccessUser @ 0x1800B66AC
 * Callers:
 *     _anonymous_namespace_::queryLockdownMode @ 0x1800B6320 (_anonymous_namespace_--queryLockdownMode.c)
 * Callees:
 *     _anonymous_namespace_::isAdministrator @ 0x1800B63FC (_anonymous_namespace_--isAdministrator.c)
 *     IsCurrentUserLicensingAssignedAccess @ 0x1800B65E8 (IsCurrentUserLicensingAssignedAccess.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800B67A0 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1800B67F4 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800B684C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     _anonymous_namespace_::getSidStringFromToken @ 0x1800B6874 (_anonymous_namespace_--getSidStringFromToken.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x18049A980 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 */

char __fastcall anonymous_namespace_::isAssignedAccessUser(void *TokenHandle, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v5; // r9d
  bool v6; // di
  const wchar_t *SidStringFromToken; // rax
  unsigned int v8; // r9d
  wchar_t *v9; // rsi
  int v10; // ebx
  int v12; // eax
  unsigned int appIdSize; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int dwConfigLevel; // [rsp+24h] [rbp-DCh] BYREF
  ATL::CRegKey sidKey; // [rsp+28h] [rbp-D8h] BYREF
  ATL::CRegKey lockdownKey; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t appIdWsz[264]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = 0;
  if ( !(unsigned int)IsCurrentUserLicensingAssignedAccess((__int64)TokenHandle, a2, a3, a4) )
  {
    memset(&lockdownKey, 0, sizeof(lockdownKey));
    if ( ATL::CRegKey::Open(
           &lockdownKey,
           (HKEY__ *)0xFFFFFFFF80000002LL,
           L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown",
           v5) )
    {
LABEL_6:
      ATL::CRegKey::Close(&lockdownKey);
      return v6;
    }
    memset(&sidKey, 0, sizeof(sidKey));
    SidStringFromToken = anonymous_namespace_::getSidStringFromToken(TokenHandle);
    v9 = (wchar_t *)SidStringFromToken;
    if ( !SidStringFromToken
      || (v10 = ATL::CRegKey::Open(&sidKey, lockdownKey.m_hKey, SidStringFromToken, v8), LocalFree(v9), v10) )
    {
LABEL_5:
      ATL::CRegKey::Close(&sidKey);
      goto LABEL_6;
    }
    v12 = ATL::CRegKey::QueryDWORDValue(&sidKey, L"ConfigLevel", &dwConfigLevel);
    if ( v12 )
    {
      if ( v12 != 2 )
        goto LABEL_5;
    }
    else if ( dwConfigLevel != 1 && anonymous_namespace_::isAdministrator(TokenHandle) )
    {
      goto LABEL_5;
    }
    appIdSize = 260;
    if ( !ATL::CRegKey::QueryStringValue(&sidKey, L"AppUserModelId", appIdWsz, &appIdSize) )
      v6 = appIdSize != 0;
    goto LABEL_5;
  }
  return 1;
}
