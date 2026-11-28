/*
 * XREFs of ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x18050DADC
 * Callers:
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x18050C490 (-Load@CISFBand@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ILCreateFromPathW @ 0x18008C1E0 (ILCreateFromPathW.c)
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall CISFBand::_FixupAppDataDirectory(LPVOID *this)
{
  WCHAR *v2; // rcx
  const WCHAR *v3; // rbx
  PWSTR v4; // rax
  PWSTR v5; // rdi
  LPITEMIDLIST v6; // rbx
  WCHAR pszSrch[24]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+270h] [rbp+170h] BYREF

  memset_0(pszPath, 0, 0x208uLL);
  if ( SHGetPathFromIDListEx((LPCITEMIDLIST)this[39], pszPath, 0x104u, 2) && !PathFileExistsW(pszPath) )
  {
    v2 = pszPath;
    wcscpy(pszSrch, L"\\Application Data");
    while ( 1 )
    {
      v4 = StrStrIW(v2, pszSrch);
      v5 = v4;
      if ( !v4 )
        return;
      v3 = v4 + 17;
      if ( v4[17] == 92 )
      {
        v3 = v4 + 18;
      }
      else if ( *v3 )
      {
        goto LABEL_9;
      }
      if ( (int)SHGetFolderPathEx(&FOLDERID_RoamingAppData, 0LL, 0LL, pszPathOut, 260) >= 0 )
      {
        PathCchCombine(pszPathOut, 0x104uLL, pszPathOut, v3);
        if ( PathFileExistsW(pszPathOut) )
        {
          v6 = ILCreateFromPathW(pszPathOut);
          if ( v6 )
          {
            CoTaskMemFree(this[39]);
            this[39] = v6;
          }
          return;
        }
      }
LABEL_9:
      v2 = v5 + 1;
    }
  }
}
