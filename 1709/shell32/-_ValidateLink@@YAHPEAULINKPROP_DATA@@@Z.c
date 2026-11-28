/*
 * XREFs of ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x180402FB4
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180402A40 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     PathIsLnk @ 0x1800760D0 (PathIsLnk.c)
 *     PathResolve @ 0x1800FF840 (PathResolve.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     PathComposeWithArgs @ 0x1801EC070 (PathComposeWithArgs.c)
 *     ?PathIsRemovable@@YAHPEBG@Z @ 0x1803AE324 (-PathIsRemovable@@YAHPEBG@Z.c)
 *     ?SetEditFocus@@YAXPEAUHWND__@@@Z @ 0x1804021C0 (-SetEditFocus@@YAXPEAUHWND__@@@Z.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x18040261C (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 */

__int64 __fastcall _ValidateLink(struct LINKPROP_DATA *a1)
{
  __int64 v3; // r8
  int v4; // edx
  __int64 v5; // r8
  int v6; // edi
  HWND DlgItem; // rax
  PCWSTR dirs[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR String2[264]; // [rsp+460h] [rbp+360h] BYREF
  char v12[528]; // [rsp+670h] [rbp+570h] BYREF

  if ( !*((_DWORD *)a1 + 8) )
    return 1LL;
  GetDlgItemTextW(*((HWND *)a1 + 2), 12290, String, 260);
  PathRemoveBlanksW(String);
  PathUnquoteSpacesW(String);
  if ( !String[0]
    || StrChrW(String, 0x25u)
    || PathIsUNCW(String)
    || (unsigned int)PathIsRemovable(String)
    || PathIsDirectoryW(String) )
  {
    if ( (int)_GetPathAndArgs((HWND *)a1, pszPath, v3, v12, 0x104u) < 0 || !pszPath[0] )
      goto LABEL_27;
    PathRemoveBlanksW(pszPath);
    PathUnquoteSpacesW(pszPath);
    if ( !PathIsRootW(pszPath) || !(unsigned int)PathIsRemovable(pszPath) )
    {
      if ( (unsigned int)PathIsLnk(pszPath) )
      {
        ShellMessageBoxW(g_hinst, *((HWND *)a1 + 2), (LPCWSTR)0x107A, (LPCWSTR)0x1070, 0x30u);
LABEL_28:
        v4 = 13058;
        goto LABEL_29;
      }
      dirs[1] = 0LL;
      dirs[0] = String;
      if ( PathResolve(pszPath, dirs, 0xBu) )
      {
LABEL_21:
        v6 = *((_DWORD *)a1 + 12);
        if ( *((_DWORD *)a1 + 11) )
          *((_DWORD *)a1 + 12) = 0;
        PathComposeWithArgs(pszPath, v12);
        GetDlgItemTextW(*((HWND *)a1 + 2), 13058, String2, 260);
        if ( lstrcmpiW(pszPath, String2) )
          SetDlgItemTextW(*((HWND *)a1 + 2), 13058, pszPath);
        if ( *((_DWORD *)a1 + 11) )
          *((_DWORD *)a1 + 12) = v6;
        return 1LL;
      }
      if ( (int)_GetPathAndArgs((HWND *)a1, pszPath, v5, v12, 0x104u) < 0
        || !(unsigned int)SHExpandEnvironmentStringsW(pszPath, String2, 260LL) )
      {
LABEL_27:
        ShellMessageBoxW(g_hinst, *((HWND *)a1 + 2), (LPCWSTR)0x1072, (LPCWSTR)0x1070, 0x30u, pszPath);
        goto LABEL_28;
      }
      if ( !PathIsRootW(String2) || !(unsigned int)PathIsRemovable(String2) )
      {
        if ( PathResolve(String2, dirs, 0xBu) )
          goto LABEL_21;
        goto LABEL_27;
      }
    }
    return 1LL;
  }
  ShellMessageBoxW(g_hinst, *((HWND *)a1 + 2), (LPCWSTR)0x1071, (LPCWSTR)0x1070, 0x30u, String);
  v4 = 12290;
LABEL_29:
  DlgItem = GetDlgItem(*((HWND *)a1 + 2), v4);
  SetEditFocus(DlgItem);
  return 0LL;
}
