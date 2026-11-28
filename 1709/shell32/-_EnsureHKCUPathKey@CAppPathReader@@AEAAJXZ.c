/*
 * XREFs of ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C8480
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x18002D0FC (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800C85BC (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1801F9408 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1801F95B0 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z @ 0x1800C8304 (-_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z.c)
 *     ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z @ 0x1800C86CC (-_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppPathReader::_EnsureHKCUPathKey(CAppPathReader *this)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  bool v4; // sf
  int v5; // esi
  NTSTATUS v6; // eax
  signed int v7; // eax
  signed int v8; // edi
  const unsigned __int16 *v9; // rdx
  int v10; // eax
  bool v12; // [rsp+30h] [rbp-2A8h] BYREF
  bool v13; // [rsp+31h] [rbp-2A7h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-2A0h] BYREF
  WCHAR SubKey[320]; // [rsp+40h] [rbp-298h] BYREF

  v2 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  v3 = RtlNtStatusToDosError(v2);
  v4 = v3 < 0;
  if ( v3 > 0 )
    v4 = 1;
  if ( v4 )
    goto LABEL_16;
  v5 = 0;
  v6 = _LUAIsElevatedToken(TokenHandle, &v12, &v13);
  v7 = RtlNtStatusToDosError(v6);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
    LOBYTE(v5) = v12;
  NtClose(TokenHandle);
  if ( v8 < 0 || v5 )
  {
LABEL_16:
    *((_DWORD *)this + 2) = -2147024894;
  }
  else if ( *((_DWORD *)this + 2) == -1 )
  {
    v10 = CAppPathReader::_PathToAppPathKeyBase((LPCWSTR *)this, v9, SubKey);
    if ( v10 >= 0 )
    {
      v10 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, (PHKEY)this);
      if ( v10 > 0 )
        v10 = (unsigned __int16)v10 | 0x80070000;
    }
    *((_DWORD *)this + 2) = v10;
  }
  return *((unsigned int *)this + 2);
}
