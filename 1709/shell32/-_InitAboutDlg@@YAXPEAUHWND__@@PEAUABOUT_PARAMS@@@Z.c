/*
 * XREFs of ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18026DC30
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18026D430 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x18026DACC (-RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18026DB90 (-_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18026E1B0 (-_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 */

void __fastcall _InitAboutDlg(HWND hWnd, struct ABOUT_PARAMS *a2)
{
  WCHAR *i; // rdi
  const WCHAR *v5; // rax
  WCHAR *v6; // rdi
  const WCHAR *v7; // r8
  HWND DlgItem; // rax
  HWND v9; // rax
  const WCHAR *v10; // rax
  WCHAR *v11; // rdi
  const WCHAR *v12; // rax
  WCHAR *v13; // rdi
  unsigned __int16 *v14; // rdi
  HWND v15; // rax
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  LPCWSTR lpString; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v18; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v19; // [rsp+50h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD pvData[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v22; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[31]; // [rsp+72h] [rbp-8Eh] BYREF
  WCHAR v24[200]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v25[64]; // [rsp+240h] [rbp+140h] BYREF
  WCHAR String[512]; // [rsp+2C0h] [rbp+1C0h] BYREF

  *((_DWORD *)a2 + 6) = GetDpiForWindow(hWnd);
  _UpdateLineVisibility(hWnd, a2);
  _ApplyLayout(hWnd, a2);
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
        goto LABEL_9;
      }
    }
  }
  else if ( GetWindowTextW(hWnd, String, 512) )
  {
    StringCchPrintfW(v25, 64LL, String, v24);
    SetWindowTextW(hWnd, v25);
  }
  v5 = (const WCHAR *)BrandingFormatString(L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%");
  v6 = (WCHAR *)v5;
  if ( v5 )
  {
    SetDlgItemTextW(hWnd, 13568, v5);
    GlobalFree(v6);
  }
LABEL_9:
  v7 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( v7 && *v7 )
  {
    SetDlgItemTextW(hWnd, 13581, v7);
  }
  else
  {
    DlgItem = GetDlgItem(hWnd, 13581);
    ShowWindow(DlgItem, 0);
  }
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
    v19 = 256;
    lpString = (LPCWSTR)LocalAlloc(0x40u, 0x100uLL);
    if ( lpString )
    {
      pvData[0] = 0;
      if ( LoadStringW(g_hinst, 0x3Cu, String, 512) )
      {
        RegGetStringAndRealloc(phkResult, L"ReleaseID", (unsigned __int16 **)&lpString, &v19);
        v18 = (unsigned __int16 *)LocalAlloc(0x40u, 0x100uLL);
        v14 = v18;
        if ( v18 )
        {
          RegGetStringAndRealloc(phkResult, L"CurrentBuild", &v18, &v19);
          v14 = v18;
        }
        SHQueryValueExW(phkResult, L"UBR", 0LL, 0LL, pvData, &v19);
        v22 = 0;
        if ( GetSystemMetrics(22) )
        {
          v22 = 32;
          LoadStringW(g_hinst, 0x3Du, Buffer, 31);
        }
        LODWORD(pcbData) = pvData[0];
        StringCchPrintfW(v24, 200LL, String, lpString, v14, pcbData, &v22);
        SetDlgItemTextW(hWnd, 13579, v24);
        LocalFree(v14);
      }
      if ( !(unsigned int)RegGetStringAndRealloc(phkResult, L"RegisteredOwner", (unsigned __int16 **)&lpString, &v19) )
        SetDlgItemTextW(hWnd, 13575, lpString);
      if ( !(unsigned int)RegGetStringAndRealloc(
                            phkResult,
                            L"RegisteredOrganization",
                            (unsigned __int16 **)&lpString,
                            &v19) )
        SetDlgItemTextW(hWnd, 13576, lpString);
      LocalFree((HLOCAL)lpString);
    }
    RegCloseKey(phkResult);
  }
  v15 = GetDlgItem(hWnd, 1);
  SetFocus(v15);
}
