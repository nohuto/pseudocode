/*
 * XREFs of ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x18013B534
 * Callers:
 *     ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z @ 0x18013B414 (-_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z.c)
 * Callees:
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z @ 0x18013B6B4 (-_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CACLHistory::_CreateAlternateData(CACLHistory *this)
{
  HDSA v2; // rax
  DWORD v3; // edi
  DWORD i; // edx
  HKEY phkResult; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcchValueName; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD pdwType[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 pvData[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszValueName[264]; // [rsp+270h] [rbp+170h] BYREF

  v2 = g_pfn_DSA_Create(32, 10);
  *((_QWORD *)this + 6) = v2;
  if ( v2 )
  {
    pcbData = 520;
    if ( !SHGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\URL\\DefaultPrefix",
            0LL,
            0LL,
            pvData,
            &pcbData) )
      CACLHistory::_AddAlternateDataItem(this, pvData, &word_1805FD1B0, 1);
    CACLHistory::_AddAlternateDataItem(this, L"file://", &word_1805FD1B0, 0);
    if ( !RegOpenKeyExA(
            HKEY_LOCAL_MACHINE,
            "Software\\Microsoft\\Windows\\CurrentVersion\\URL\\Prefixes",
            0,
            0x20019u,
            &phkResult) )
    {
      v3 = 0;
      for ( i = 0; ; i = v3 )
      {
        pcchValueName = 260;
        pcbData = 520;
        if ( SHEnumValueW(phkResult, i, pszValueName, &pcchValueName, pdwType, pvData, &pcbData) )
          break;
        CACLHistory::_AddAlternateDataItem(this, pvData, pszValueName, 1);
        ++v3;
      }
      RegCloseKey(phkResult);
    }
  }
}
