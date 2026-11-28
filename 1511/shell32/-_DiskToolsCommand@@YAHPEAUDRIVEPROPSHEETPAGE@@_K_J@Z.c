/*
 * XREFs of ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x1802C83B0
 * Callers:
 *     ?_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802C85E0 (-_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ShowElevationPromptSuppressedError @ 0x180247FE8 (ShowElevationPromptSuppressedError.c)
 *     SHChkDskDriveEx @ 0x18024DB38 (SHChkDskDriveEx.c)
 *     ShellExecCmdLine @ 0x18027B360 (ShellExecCmdLine.c)
 */

__int64 __fastcall _DiskToolsCommand(struct DRIVEPROPSHEETPAGE *a1, __int16 a2)
{
  wchar_t *v4; // rbx
  unsigned __int16 v5; // si
  const wchar_t *v6; // rdx
  int v7; // eax
  int v9[4]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR Src; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v11[558]; // [rsp+4Ah] [rbp-BEh] BYREF
  WCHAR Dst; // [rsp+278h] [rbp+170h] BYREF
  _BYTE v13[558]; // [rsp+27Ah] [rbp+172h] BYREF

  Src = 0;
  memset_0(v11, 0, sizeof(v11));
  Dst = 0;
  memset_0(v13, 0, sizeof(v13));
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
              &Src,
              v9) < 0 )
    StringCchCopyW((char *)&Src, 280LL, (char *)v4);
  ExpandEnvironmentStringsW(&Src, &Dst, 0x118u);
  StringCchCopyW((char *)&Src, 280LL, (char *)&Dst);
  StringCchPrintfW(&Dst, 280LL, &Src, (unsigned int)(*((_DWORD *)a1 + 165) + 65));
  v7 = ShellExecCmdLine(*((HWND *)a1 + 16), &Dst, 0LL, 1, 0, 3u);
  if ( v7 >= 0 || v7 == -2147023673 || v7 == -2144927744 || v7 == -2147023436 )
    return 1LL;
  if ( v7 == -2147023636 )
    ShowElevationPromptSuppressedError(*((HWND *)a1 + 16));
  else
    ShellMessageBoxW(g_hinst, *((HWND *)a1 + 16), (LPCWSTR)v5, 0LL, 0x10030u);
  return 0LL;
}
