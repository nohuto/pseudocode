/*
 * XREFs of ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x180313A48
 * Callers:
 *     ?_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180313C50 (-_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ShowElevationPromptSuppressedError @ 0x1802A4418 (ShowElevationPromptSuppressedError.c)
 *     SHChkDskDriveEx @ 0x1802AA3F8 (SHChkDskDriveEx.c)
 *     ShellExecCmdLine @ 0x1802D9D40 (ShellExecCmdLine.c)
 */

__int64 __fastcall _DiskToolsCommand(struct DRIVEPROPSHEETPAGE *a1, __int16 a2)
{
  wchar_t *v4; // rbx
  unsigned __int16 v5; // si
  const wchar_t *v6; // rdx
  int v7; // eax
  int v9[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Src[280]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Dst[280]; // [rsp+270h] [rbp+170h] BYREF

  memset_0(Src, 0, sizeof(Src));
  memset_0(Dst, 0, sizeof(Dst));
  switch ( a2 )
  {
    case 14416:
      SHChkDskDriveEx(*((HWND *)a1 + 16), (char *)a1 + 140);
      return 0LL;
    case 14418:
      v6 = L"MyComputer\\backuppath";
      v5 = 9040;
      v4 = L"sdclt.exe";
      break;
    case 14420:
      v4 = (wchar_t *)L"dfrgui.exe";
      v5 = 9041;
      if ( !*((_DWORD *)a1 + 185) )
        v4 = (wchar_t *)L"dfrgui.exe %c:";
      v6 = L"MyComputer\\defragpath";
      break;
    default:
      return 0LL;
  }
  v9[0] = 560;
  if ( (int)((__int64 (__fastcall *)(__int64, const wchar_t *, _QWORD, _QWORD, WCHAR *, int *))SKGetValueW)(
              2LL,
              v6,
              0LL,
              0LL,
              Src,
              v9) < 0 )
    StringCchCopyW((char *)Src, 280LL, (char *)v4);
  ExpandEnvironmentStringsW(Src, Dst, 0x118u);
  StringCchCopyW((char *)Src, 280LL, (char *)Dst);
  StringCchPrintfW(Dst, 280LL, Src, (unsigned int)(*((_DWORD *)a1 + 165) + 65));
  v7 = ShellExecCmdLine(*((HWND *)a1 + 16), Dst, 0LL, 1, 0, 3u);
  if ( v7 >= 0 || v7 == -2147023673 || v7 == -2144927744 || v7 == -2147023436 )
    return 1LL;
  if ( v7 == -2147023636 )
    ShowElevationPromptSuppressedError(*((HWND *)a1 + 16));
  else
    ShellMessageBoxW(g_hinst, *((HWND *)a1 + 16), (LPCWSTR)v5, 0LL, 0x10030u);
  return 0LL;
}
