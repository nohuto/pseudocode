/*
 * XREFs of ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x18048E700
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048D910 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     PathIsLnk @ 0x180044A14 (PathIsLnk.c)
 *     PathResolve @ 0x180142C20 (PathResolve.c)
 *     ?PathIsRemovable@@YAHPEBG@Z @ 0x180194C18 (-PathIsRemovable@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     PathComposeWithArgs @ 0x1802A2714 (PathComposeWithArgs.c)
 *     ?GetDlgItemPath@@YAXPEAUHWND__@@HPEAG@Z @ 0x18048CF54 (-GetDlgItemPath@@YAXPEAUHWND__@@HPEAG@Z.c)
 *     ?SetEditFocus@@YAXPEAUHWND__@@@Z @ 0x18048D09C (-SetEditFocus@@YAXPEAUHWND__@@@Z.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x18048D4E8 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 */

__int64 __fastcall _ValidateLink(struct LINKPROP_DATA *a1, __int64 a2)
{
  __int64 v4; // r8
  int v5; // edx
  __int64 v6; // r8
  int v7; // edi
  HWND DlgItem; // rax
  PCWSTR dirs[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszStart[264]; // [rsp+258h] [rbp+150h] BYREF
  WCHAR String[264]; // [rsp+468h] [rbp+360h] BYREF
  char v13[528]; // [rsp+678h] [rbp+570h] BYREF

  if ( !*((_DWORD *)a1 + 8) )
    return 1LL;
  GetDlgItemPath(*((HWND *)a1 + 2), a2, pszStart);
  if ( !pszStart[0]
    || StrChrW(pszStart, 0x25u)
    || PathIsUNCW(pszStart)
    || (unsigned int)PathIsRemovable(pszStart)
    || PathIsDirectoryW(pszStart) )
  {
    if ( (int)_GetPathAndArgs((HWND *)a1, pszPath, v4, v13, 0x104u) < 0 || !pszPath[0] )
      goto LABEL_27;
    PathRemoveBlanksW(pszPath);
    PathUnquoteSpacesW(pszPath);
    if ( !PathIsRootW(pszPath) || !(unsigned int)PathIsRemovable(pszPath) )
    {
      if ( (unsigned int)PathIsLnk(pszPath) )
      {
        ShellMessageBoxW(g_hinst, *((HWND *)a1 + 2), (LPCWSTR)0x107A, (LPCWSTR)0x1070, 0x30u);
LABEL_28:
        v5 = 13058;
        goto LABEL_29;
      }
      dirs[1] = 0LL;
      dirs[0] = pszStart;
      if ( PathResolve(pszPath, dirs, 0xBu) )
      {
LABEL_21:
        v7 = *((_DWORD *)a1 + 12);
        if ( *((_DWORD *)a1 + 11) )
          *((_DWORD *)a1 + 12) = 0;
        PathComposeWithArgs(pszPath, v13);
        GetDlgItemTextW(*((HWND *)a1 + 2), 13058, String, 260);
        if ( lstrcmpiW(pszPath, String) )
          SetDlgItemTextW(*((HWND *)a1 + 2), 13058, pszPath);
        if ( *((_DWORD *)a1 + 11) )
          *((_DWORD *)a1 + 12) = v7;
        return 1LL;
      }
      if ( (int)_GetPathAndArgs((HWND *)a1, pszPath, v6, v13, 0x104u) < 0
        || !(unsigned int)SHExpandEnvironmentStringsW(pszPath, String, 260LL) )
      {
LABEL_27:
        ShellMessageBoxW(g_hinst, *((HWND *)a1 + 2), (LPCWSTR)0x1072, (LPCWSTR)0x1070, 0x30u, pszPath);
        goto LABEL_28;
      }
      if ( !PathIsRootW(String) || !(unsigned int)PathIsRemovable(String) )
      {
        if ( PathResolve(String, dirs, 0xBu) )
          goto LABEL_21;
        goto LABEL_27;
      }
    }
    return 1LL;
  }
  ShellMessageBoxW(g_hinst, *((HWND *)a1 + 2), (LPCWSTR)0x1071, (LPCWSTR)0x1070, 0x30u, pszStart);
  v5 = 12290;
LABEL_29:
  DlgItem = GetDlgItem(*((HWND *)a1 + 2), v5);
  SetEditFocus(DlgItem);
  return 0LL;
}
