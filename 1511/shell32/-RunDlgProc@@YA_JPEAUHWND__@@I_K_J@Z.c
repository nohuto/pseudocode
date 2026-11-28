/*
 * XREFs of ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18014C440
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x18014BB14 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 *     ?DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x18014BB48 (-DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18014BCB0 (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18014BD44 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ExitRunDlg@CRunDlg@@AEAAXH@Z @ 0x18014BDB0 (-ExitRunDlg@CRunDlg@@AEAAXH@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18014BE10 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18014BFEC (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?MRUSelChange@@YAXPEAUHWND__@@@Z @ 0x18014C37C (-MRUSelChange@@YAXPEAUHWND__@@@Z.c)
 *     EnableOKButtonFromID @ 0x18014C6F4 (EnableOKButtonFromID.c)
 *     SetModeBias @ 0x18014C7E8 (SetModeBias.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x18027B524 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 */

__int64 __fastcall RunDlgProc(HWND hWnd, int a2, HDC a3, __int64 a4)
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
  HWND v21; // rax
  int v22; // edx
  HWND *v23; // rcx
  HMODULE ModuleHandleW; // rax
  HICON IconW; // rax
  HWND DlgItem; // rax
  int v27; // eax
  tagPAINTSTRUCT Paint; // [rsp+20h] [rbp-88h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
    return 1LL;
  v11 = v10 - 13;
  if ( !v11 )
  {
    v27 = *(_DWORD *)(WindowLongPtrW + 64);
    if ( (v27 & 2) == 0 && *(char *)(v9 + 56) >= 0 )
    {
      *(_DWORD *)(v9 + 64) = v27 | 2;
      PostMessageW(hWnd, 0x8000u, 0LL, 0LL);
    }
    if ( !*(_QWORD *)(v9 + 72) )
      return 0LL;
    BeginPaint(hWnd, &Paint);
    CRunDlg::DrawBackground((CRunDlg *)v9, hWnd, Paint.hdc);
    EndPaint(hWnd, &Paint);
    return 1LL;
  }
  v12 = v11 - 257;
  if ( !v12 )
  {
    ModuleHandleW = GetModuleHandleW(L"SHELL32");
    IconW = LoadIconW(ModuleHandleW, (LPCWSTR)0xA0);
    SendMessageW(hWnd, 0x80u, 0LL, (LPARAM)IconW);
    *(_DWORD *)(a4 + 64) &= ~1u;
    *(_QWORD *)(a4 + 16) = hWnd;
    CRunDlg::InitRunDlg((CRunDlg *)a4, hWnd);
    SetForegroundWindow(hWnd);
    DlgItem = GetDlgItem(hWnd, 12298);
    SetFocus(DlgItem);
    CRunDlg::InitRunDlg2((LPDROPTARGET)a4, hWnd);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_RunFileDlgDisplayed_Info);
    return 0LL;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( (unsigned __int16)a3 == 1 )
    {
      v21 = GetDlgItem(hWnd, 12298);
      if ( !SendMessageW(v21, 0x100u, 0xDuLL, 1835009LL) )
        return 1LL;
      if ( !CRunDlg::OKPushed((CRunDlg *)v9) )
      {
        if ( (*(_BYTE *)(v9 + 56) & 0x20) != 0 )
          return 1LL;
        g_bCheckRunInSep = 0;
        goto LABEL_21;
      }
      v22 = 1;
      v23 = (HWND *)v9;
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
                  EnableOKButtonFromID(hWnd);
                  goto LABEL_21;
                default:
                  return 1LL;
              }
              SetModeBias(v18);
              return 1LL;
            }
            MRUSelChange(hWnd);
            break;
          default:
            return 0LL;
        }
LABEL_21:
        if ( g_hCheckNow )
          SetEvent(g_hCheckNow);
        return 1LL;
      }
      v22 = 0;
      v23 = (HWND *)WindowLongPtrW;
    }
    CRunDlg::ExitRunDlg(v23, v22);
    return 1LL;
  }
  v14 = v13 - 39;
  if ( v14 )
  {
    v15 = v14 - 482;
    if ( !v15 )
    {
      CRunDlg::DestroyThemeData((HTHEME *)WindowLongPtrW);
      CRunDlg::InitThemeData((CRunDlg *)v9, hWnd);
      return 0LL;
    }
    if ( v15 != 31974 )
      return 0LL;
    v19 = GetDlgItem(hWnd, 12298);
    Window = GetWindow(v19, 5u);
    SHAutoComplete(Window, 0x17u);
    return 1LL;
  }
  if ( !*(_QWORD *)(WindowLongPtrW + 72) )
    return 0LL;
  SetBkMode(a3, 1);
  return *(_QWORD *)(v9 + 80);
}
