/*
 * XREFs of ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18031CB0C
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18031C460 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?IsHighContrastOn@@YAHXZ @ 0x18031C654 (-IsHighContrastOn@@YAHXZ.c)
 *     ?LoadAboutBitmaps@@YAHPEAUABOUT_PARAMS@@@Z @ 0x18031C880 (-LoadAboutBitmaps@@YAHPEAUABOUT_PARAMS@@@Z.c)
 *     ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x18031CA40 (-RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?_MoveChildren@@YAXPEAUHWND__@@HH@Z @ 0x18031CF94 (-_MoveChildren@@YAXPEAUHWND__@@HH@Z.c)
 */

void __fastcall _InitAboutDlg(HWND hWnd, struct ABOUT_PARAMS *a2)
{
  int v4; // edi
  HWND DlgItem; // rax
  WCHAR *i; // rdi
  const WCHAR *v7; // rax
  WCHAR *v8; // rdi
  HWND v9; // rax
  const WCHAR *v10; // rax
  WCHAR *v11; // rdi
  const WCHAR *v12; // rax
  WCHAR *v13; // rdi
  void *v14; // rdi
  HWND v15; // rax
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  DWORD v17; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  int pvData; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-A8h] BYREF
  tagRECT v21; // [rsp+68h] [rbp-98h] BYREF
  __int16 v22; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[31]; // [rsp+82h] [rbp-7Eh] BYREF
  WCHAR v24[200]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v25[64]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR String[512]; // [rsp+2D0h] [rbp+1D0h] BYREF

  if ( (unsigned int)LoadAboutBitmaps(a2) )
  {
    v4 = 0;
    GetWindowRect(hWnd, &Rect);
    GetClientRect(hWnd, &v21);
    if ( *((_DWORD *)a2 + 8) > v21.right )
      v4 = *((_DWORD *)a2 + 8) - v21.right;
    _MoveChildren(hWnd, v4, *((_DWORD *)a2 + 9));
  }
  if ( (unsigned int)IsHighContrastOn() )
  {
    DlgItem = GetDlgItem(hWnd, 13095);
    ShowWindow(DlgItem, 0);
  }
  StringCchCopyW((char *)v24, 200LL, *((char **)a2 + 1));
  for ( i = v24; *i; ++i )
  {
    if ( *i == 35 )
      break;
  }
  if ( *i )
  {
    if ( *i == 35 )
    {
      *i = 0;
      SetWindowTextW(hWnd, v24);
      if ( i[1] )
      {
        SetDlgItemTextW(hWnd, 13568, i + 1);
        goto LABEL_15;
      }
    }
  }
  else if ( GetWindowTextW(hWnd, String, 512) )
  {
    StringCchPrintfW(v25, 64LL, String, v24);
    SetWindowTextW(hWnd, v25);
  }
  v7 = (const WCHAR *)BrandingFormatString(L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%");
  v8 = (WCHAR *)v7;
  if ( v7 )
  {
    SetDlgItemTextW(hWnd, 13568, v7);
    GlobalFree(v8);
  }
LABEL_15:
  SetDlgItemTextW(hWnd, 13581, *((LPCWSTR *)a2 + 2));
  SendDlgItemMessageW(hWnd, 12297, 0x170u, *(_QWORD *)a2, 0LL);
  if ( !*(_QWORD *)a2 )
  {
    v9 = GetDlgItem(hWnd, 12297);
    ShowWindow(v9, 0);
  }
  v10 = (const WCHAR *)BrandingFormatString(L"%WINDOWS_COPYRIGHT%");
  v11 = (WCHAR *)v10;
  if ( v10 )
  {
    SetDlgItemTextW(hWnd, 13578, v10);
    GlobalFree(v11);
  }
  GetDlgItemTextW(hWnd, 13587, String, 512);
  v12 = (const WCHAR *)BrandingFormatString(String);
  v13 = (WCHAR *)v12;
  if ( v12 )
  {
    SetDlgItemTextW(hWnd, 13587, v12);
    GlobalFree(v13);
  }
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x20019u, &phkResult) )
  {
    v17 = 256;
    *(_QWORD *)&Rect.left = LocalAlloc(0x40u, 0x100uLL);
    if ( *(_QWORD *)&Rect.left )
    {
      pvData = 0;
      if ( LoadStringW(g_hinst, 0x3Cu, String, 512) )
      {
        RegGetStringAndRealloc(phkResult, L"ReleaseID", (unsigned __int16 **)&Rect, &v17);
        *(_QWORD *)&v21.left = LocalAlloc(0x40u, 0x100uLL);
        v14 = *(void **)&v21.left;
        if ( *(_QWORD *)&v21.left )
        {
          RegGetStringAndRealloc(phkResult, L"CurrentBuild", (unsigned __int16 **)&v21, &v17);
          v14 = *(void **)&v21.left;
        }
        SHQueryValueExW(phkResult, L"UBR", 0LL, 0LL, &pvData, &v17);
        v22 = 0;
        if ( GetSystemMetrics(22) )
        {
          v22 = 32;
          LoadStringW(g_hinst, 0x3Du, Buffer, 31);
        }
        LODWORD(pcbData) = pvData;
        StringCchPrintfW(v24, 200LL, String, *(_QWORD *)&Rect.left, v14, pcbData, &v22);
        SetDlgItemTextW(hWnd, 13579, v24);
        LocalFree(v14);
      }
      if ( !(unsigned int)RegGetStringAndRealloc(phkResult, L"RegisteredOwner", (unsigned __int16 **)&Rect, &v17) )
        SetDlgItemTextW(hWnd, 13575, *(LPCWSTR *)&Rect.left);
      if ( !(unsigned int)RegGetStringAndRealloc(phkResult, L"RegisteredOrganization", (unsigned __int16 **)&Rect, &v17) )
        SetDlgItemTextW(hWnd, 13576, *(LPCWSTR *)&Rect.left);
      LocalFree(*(HLOCAL *)&Rect.left);
    }
    RegCloseKey(phkResult);
  }
  v15 = GetDlgItem(hWnd, 1);
  SetFocus(v15);
}
