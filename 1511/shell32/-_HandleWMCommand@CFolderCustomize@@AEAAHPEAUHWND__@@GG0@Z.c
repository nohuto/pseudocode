/*
 * XREFs of ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x180285630
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802853D0 (-_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHGetFileNameFromBrowse @ 0x18027C6D0 (SHGetFileNameFromBrowse.c)
 *     ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802850D8 (-_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_EnableApply@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802854A4 (-_EnableApply@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CFolderCustomize::_HandleWMCommand(CFolderCustomize *this, HWND a2, __int16 a3, __int16 a4)
{
  CFolderCustomize *v6; // rcx
  WCHAR pszPath; // [rsp+40h] [rbp-448h] BYREF
  _BYTE v9[526]; // [rsp+42h] [rbp-446h] BYREF
  unsigned __int16 v10; // [rsp+250h] [rbp-238h] BYREF
  _BYTE v11[526]; // [rsp+252h] [rbp-236h] BYREF

  switch ( a4 )
  {
    case 14176:
      if ( a3 == 1 )
      {
        *((_DWORD *)this + 12) = 1;
        CFolderCustomize::_EnableApply(this, a2);
      }
      break;
    case 14177:
      *((_DWORD *)this + 11) = 1;
      break;
    case 14179:
      CFolderCustomize::_EnableApply(this, a2);
      *((_DWORD *)this + 10) = 0;
      break;
    case 14182:
      v10 = 0;
      memset_0(v11, 0, 0x206uLL);
      pszPath = 0;
      memset_0(v9, 0, 0x206uLL);
      if ( SHGetPathFromIDListEx(*((LPCITEMIDLIST *)this + 3), &pszPath, 0x104u, 2)
        && (int)SHGetFileNameFromBrowse(
                  a2,
                  (char *)&v10,
                  0x104u,
                  (char *)&pszPath,
                  (unsigned __int16 *)0x232E,
                  (unsigned __int16 *)0x232F,
                  (unsigned __int16 *)0x2337,
                  1) >= 0 )
      {
        if ( (int)StringCchCopyW((char *)this + 64, 260LL, (char *)&v10) < 0 )
        {
          *((_WORD *)this + 32) = 0;
        }
        else
        {
          CFolderCustomize::_EnableApply(v6, a2);
          *((_DWORD *)this + 10) = 1;
        }
      }
      break;
    case 14183:
      CFolderCustomize::_ChangeFolderIcon(this, a2);
      break;
  }
  return 0LL;
}
