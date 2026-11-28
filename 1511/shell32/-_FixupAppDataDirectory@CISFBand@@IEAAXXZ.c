/*
 * XREFs of ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x1805422AC
 * Callers:
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x180541030 (-Load@CISFBand@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ILCreateFromPathW @ 0x1800D71E0 (ILCreateFromPathW.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CISFBand::_FixupAppDataDirectory(LPVOID *this)
{
  WCHAR *p_pszPath; // rcx
  const WCHAR *v3; // rbx
  PWSTR v4; // rax
  PWSTR v5; // rdi
  LPITEMIDLIST v6; // rbx
  WCHAR pszSrch[24]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v9[526]; // [rsp+62h] [rbp-9Eh] BYREF
  WCHAR pszDest[264]; // [rsp+270h] [rbp+170h] BYREF

  pszPath = 0;
  memset_0(v9, 0, 0x206uLL);
  if ( SHGetPathFromIDListEx((LPCITEMIDLIST)this[39], &pszPath, 0x104u, 2) && !PathFileExistsW(&pszPath) )
  {
    p_pszPath = &pszPath;
    wcscpy(pszSrch, L"\\Application Data");
    while ( 1 )
    {
      v4 = StrStrIW(p_pszPath, pszSrch);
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
      if ( (int)SHGetFolderPathEx(&FOLDERID_RoamingAppData, 0LL, 0LL, pszDest, 260) >= 0 )
      {
        PathCombineW(pszDest, pszDest, v3);
        if ( PathFileExistsW(pszDest) )
        {
          v6 = ILCreateFromPathW(pszDest);
          if ( v6 )
          {
            CoTaskMemFree(this[39]);
            this[39] = v6;
          }
          return;
        }
      }
LABEL_9:
      p_pszPath = v5 + 1;
    }
  }
}
