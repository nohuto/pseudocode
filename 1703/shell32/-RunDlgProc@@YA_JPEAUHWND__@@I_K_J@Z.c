/*
 * XREFs of ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800EF110
 * Callers:
 *     <none>
 * Callees:
 *     ?MRUSelChange@@YAXPEAUHWND__@@@Z @ 0x1800EF098 (-MRUSelChange@@YAXPEAUHWND__@@@Z.c)
 *     SetModeBias @ 0x1800EF364 (SetModeBias.c)
 *     EnableOKButtonFromID @ 0x1800EF580 (EnableOKButtonFromID.c)
 *     ?DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800EF654 (-DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800EF7B8 (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800EF850 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800EFA24 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x18022B24C (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x18022B7A8 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 *     ?ExitRunDlg@CRunDlg@@AEAAXH@Z @ 0x18022BC50 (-ExitRunDlg@CRunDlg@@AEAAXH@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18022C428 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 */

__int64 __fastcall RunDlgProc(HWND hwnd, int a2, HDC a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  unsigned __int64 v17; // rbp
  LPARAM v18; // rcx
  HWND v19; // rax
  HWND Window; // rax
  HMODULE ModuleHandleW; // rax
  HICON IconW; // rax
  HWND DlgItem; // rax
  __int64 v24; // rcx
  int v25; // eax
  int v26; // edx
  HWND v27; // rax
  tagPAINTSTRUCT Paint; // [rsp+20h] [rbp-88h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hwnd, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
    return 1LL;
  v11 = v10 - 13;
  if ( !v11 )
  {
    v25 = *(_DWORD *)(WindowLongPtrW + 64);
    if ( (v25 & 2) == 0 && *(char *)(v9 + 56) >= 0 )
    {
      *(_DWORD *)(v9 + 64) = v25 | 2;
      PostMessageW(hwnd, 0x8000u, 0LL, 0LL);
    }
    if ( !*(_QWORD *)(v9 + 72) )
      return 0LL;
    BeginPaint(hwnd, &Paint);
    CRunDlg::DrawBackground((CRunDlg *)v9, hwnd, Paint.hdc);
    EndPaint(hwnd, &Paint);
    return 1LL;
  }
  v12 = v11 - 257;
  if ( !v12 )
  {
    ModuleHandleW = GetModuleHandleW(L"SHELL32");
    IconW = LoadIconW(ModuleHandleW, (LPCWSTR)0xA0);
    SendMessageW(hwnd, 0x80u, 0LL, (LPARAM)IconW);
    *(_DWORD *)(a4 + 64) &= ~1u;
    *(_QWORD *)(a4 + 16) = hwnd;
    CRunDlg::InitRunDlg((CRunDlg *)a4, hwnd);
    SetForegroundWindow(hwnd);
    DlgItem = GetDlgItem(hwnd, 12298);
    SetFocus(DlgItem);
    CRunDlg::InitRunDlg2((LPDROPTARGET)a4, hwnd);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v24, &Shell32_RunFileDlgDisplayed_Info);
    return 0LL;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( (unsigned __int16)a3 == 1 )
    {
      v27 = GetDlgItem(hwnd, 12298);
      if ( !SendMessageW(v27, 0x100u, 0xDuLL, 1835009LL) )
        return 1LL;
      if ( !(unsigned int)CRunDlg::OKPushed((CRunDlg *)v9) )
      {
        if ( (*(_BYTE *)(v9 + 56) & 0x20) != 0 )
          return 1LL;
        g_bCheckRunInSep = 0;
        goto LABEL_28;
      }
      v26 = 1;
    }
    else
    {
      if ( (unsigned __int16)a3 != 2 )
      {
        switch ( (unsigned __int16)a3 )
        {
          case 9u:
            return 1LL;
          case 0x3000u:
            CRunDlg::BrowsePushed((CRunDlg *)WindowLongPtrW);
            break;
          case 0x300Au:
            v17 = (unsigned __int64)a3 >> 16;
            if ( (unsigned __int16)v17 != 1 )
            {
              switch ( (unsigned __int16)v17 )
              {
                case 3u:
                  v18 = 1LL;
                  break;
                case 4u:
                  v18 = 0LL;
                  break;
                case 5u:
                case 9u:
                  EnableOKButtonFromID(hwnd);
                  goto LABEL_28;
                default:
                  return 1LL;
              }
              SetModeBias(v18);
              return 1LL;
            }
            MRUSelChange(hwnd);
            break;
          default:
            return 0LL;
        }
LABEL_28:
        if ( g_hCheckNow )
          SetEvent(g_hCheckNow);
        return 1LL;
      }
      v26 = 0;
    }
    CRunDlg::ExitRunDlg((CRunDlg *)v9, v26);
    return 1LL;
  }
  v14 = v13 - 39;
  if ( v14 )
  {
    v15 = v14 - 482;
    if ( !v15 )
    {
      CRunDlg::DestroyThemeData((CRunDlg *)WindowLongPtrW);
      CRunDlg::InitThemeData((CRunDlg *)v9, hwnd);
      return 0LL;
    }
    if ( v15 != 31974 )
      return 0LL;
    v19 = GetDlgItem(hwnd, 12298);
    Window = GetWindow(v19, 5u);
    SHAutoComplete(Window, 0x17u);
    return 1LL;
  }
  if ( !*(_QWORD *)(WindowLongPtrW + 72) )
    return 0LL;
  SetBkMode(a3, 1);
  return *(_QWORD *)(v9 + 80);
}
