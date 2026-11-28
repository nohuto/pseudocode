/*
 * XREFs of ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180271648
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180270FC0 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IsHighContrastOn@@YAHXZ @ 0x1802711AC (-IsHighContrastOn@@YAHXZ.c)
 *     ?LoadAboutBitmaps@@YAHPEAUABOUT_PARAMS@@@Z @ 0x1802713CC (-LoadAboutBitmaps@@YAHPEAUABOUT_PARAMS@@@Z.c)
 *     ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x180271584 (-RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?_MoveChildren@@YAXPEAUHWND__@@HH@Z @ 0x180271AE8 (-_MoveChildren@@YAXPEAUHWND__@@HH@Z.c)
 */

void __fastcall _InitAboutDlg(HWND hWnd, struct ABOUT_PARAMS *a2)
{
  int v4; // edi
  HWND DlgItem; // rax
  WCHAR *i; // rdi
  const WCHAR *v7; // rax
  WCHAR *v8; // rdi
  const WCHAR *v9; // r8
  HWND v10; // rax
  HWND v11; // rax
  const WCHAR *v12; // rax
  WCHAR *v13; // rdi
  const WCHAR *v14; // rax
  WCHAR *v15; // rdi
  void *v16; // rdi
  HWND v17; // rax
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  DWORD v19; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  int pvData; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-A8h] BYREF
  tagRECT v23; // [rsp+68h] [rbp-98h] BYREF
  __int16 v24; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[31]; // [rsp+82h] [rbp-7Eh] BYREF
  WCHAR v26[200]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v27[64]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR String[512]; // [rsp+2D0h] [rbp+1D0h] BYREF

  if ( (unsigned int)LoadAboutBitmaps(a2) )
  {
    v4 = 0;
    GetWindowRect(hWnd, &Rect);
    GetClientRect(hWnd, &v23);
    if ( *((_DWORD *)a2 + 8) > v23.right )
      v4 = *((_DWORD *)a2 + 8) - v23.right;
    _MoveChildren(hWnd, v4, *((_DWORD *)a2 + 9));
  }
  if ( (unsigned int)IsHighContrastOn() )
  {
    DlgItem = GetDlgItem(hWnd, 13095);
    ShowWindow(DlgItem, 0);
  }
  StringCchCopyW((char *)v26, 200LL, *((char **)a2 + 1));
  for ( i = v26; *i; ++i )
  {
    if ( *i == 35 )
      break;
  }
  if ( *i )
  {
    if ( *i == 35 )
    {
      *i = 0;
      SetWindowTextW(hWnd, v26);
      if ( i[1] )
      {
        SetDlgItemTextW(hWnd, 13568, i + 1);
        goto LABEL_15;
      }
    }
  }
  else if ( GetWindowTextW(hWnd, String, 512) )
  {
    StringCchPrintfW(v27, 64LL, String, v26);
    SetWindowTextW(hWnd, v27);
  }
  v7 = (const WCHAR *)BrandingFormatString(L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%");
  v8 = (WCHAR *)v7;
  if ( v7 )
  {
    SetDlgItemTextW(hWnd, 13568, v7);
    GlobalFree(v8);
  }
LABEL_15:
  v9 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( v9 && *v9 )
  {
    SetDlgItemTextW(hWnd, 13581, v9);
  }
  else
  {
    v10 = GetDlgItem(hWnd, 13581);
    ShowWindow(v10, 0);
  }
  SendDlgItemMessageW(hWnd, 12297, 0x170u, *(_QWORD *)a2, 0LL);
  if ( !*(_QWORD *)a2 )
  {
    v11 = GetDlgItem(hWnd, 12297);
    ShowWindow(v11, 0);
  }
  v12 = (const WCHAR *)BrandingFormatString(L"%WINDOWS_COPYRIGHT%");
  v13 = (WCHAR *)v12;
  if ( v12 )
  {
    SetDlgItemTextW(hWnd, 13578, v12);
    GlobalFree(v13);
  }
  GetDlgItemTextW(hWnd, 13587, String, 512);
  v14 = (const WCHAR *)BrandingFormatString(String);
  v15 = (WCHAR *)v14;
  if ( v14 )
  {
    SetDlgItemTextW(hWnd, 13587, v14);
    GlobalFree(v15);
  }
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x20019u, &phkResult) )
  {
    v19 = 256;
    *(_QWORD *)&Rect.left = LocalAlloc(0x40u, 0x100uLL);
    if ( *(_QWORD *)&Rect.left )
    {
      pvData = 0;
      if ( LoadStringW(g_hinst, 0x3Cu, String, 512) )
      {
        RegGetStringAndRealloc(phkResult, L"ReleaseID", (unsigned __int16 **)&Rect, &v19);
        *(_QWORD *)&v23.left = LocalAlloc(0x40u, 0x100uLL);
        v16 = *(void **)&v23.left;
        if ( *(_QWORD *)&v23.left )
        {
          RegGetStringAndRealloc(phkResult, L"CurrentBuild", (unsigned __int16 **)&v23, &v19);
          v16 = *(void **)&v23.left;
        }
        SHQueryValueExW(phkResult, L"UBR", 0LL, 0LL, &pvData, &v19);
        v24 = 0;
        if ( GetSystemMetrics(22) )
        {
          v24 = 32;
          LoadStringW(g_hinst, 0x3Du, Buffer, 31);
        }
        LODWORD(pcbData) = pvData;
        StringCchPrintfW(v26, 200LL, String, *(_QWORD *)&Rect.left, v16, pcbData, &v24);
        SetDlgItemTextW(hWnd, 13579, v26);
        LocalFree(v16);
      }
      if ( !(unsigned int)RegGetStringAndRealloc(phkResult, L"RegisteredOwner", (unsigned __int16 **)&Rect, &v19) )
        SetDlgItemTextW(hWnd, 13575, *(LPCWSTR *)&Rect.left);
      if ( !(unsigned int)RegGetStringAndRealloc(phkResult, L"RegisteredOrganization", (unsigned __int16 **)&Rect, &v19) )
        SetDlgItemTextW(hWnd, 13576, *(LPCWSTR *)&Rect.left);
      LocalFree(*(HLOCAL *)&Rect.left);
    }
    RegCloseKey(phkResult);
  }
  v17 = GetDlgItem(hWnd, 1);
  SetFocus(v17);
}
