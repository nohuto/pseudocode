/*
 * XREFs of ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800B5E10
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B5F60 (-v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImpWndProc::s_WndProc(
        HWND hwnd,
        unsigned int uMsg,
        unsigned __int64 wParam,
        CStartSizingFrame **lParam)
{
  CStartSizingFrame *WindowLongPtrW; // rax
  CStartSizingFrame *v9; // rdi
  __int64 (__fastcall *v10)(struct CStartSizingFrame *, HWND__ *, unsigned int, unsigned __int64, __int64); // r10
  __int64 v11; // rax
  __int64 v12; // rsi
  CStartSizingFrame *v14; // rdi
  LONG_PTR v15; // r8
  __int64 (__fastcall *v_WndProc)(struct CStartSizingFrame *, HWND__ *, unsigned int, unsigned __int64, __int64); // r10

  if ( uMsg == 129 )
  {
    v14 = *lParam;
    if ( *lParam )
    {
      v15 = (LONG_PTR)*lParam;
      v14->_hwnd = hwnd;
      SetWindowLongPtrW(hwnd, 0, v15);
      v_WndProc = v14->v_WndProc;
      if ( v_WndProc == CStartSizingFrame::v_WndProc )
        return CStartSizingFrame::v_WndProc(v14, hwnd, 0x81u, wParam, (__int64)lParam);
      else
        return v_WndProc(v14, hwnd, 129u, wParam, (__int64)lParam);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = (CStartSizingFrame *)GetWindowLongPtrW(hwnd, 0);
    v9 = WindowLongPtrW;
    if ( WindowLongPtrW )
    {
      WindowLongPtrW->AddRef(WindowLongPtrW);
      v10 = v9->v_WndProc;
      if ( v10 == CStartSizingFrame::v_WndProc )
        v11 = CStartSizingFrame::v_WndProc(v9, hwnd, uMsg, wParam, (__int64)lParam);
      else
        v11 = v10(v9, hwnd, uMsg, wParam, (__int64)lParam);
      v12 = v11;
      if ( uMsg == 130 )
      {
        SetWindowLongPtrW(hwnd, 0, 0LL);
        v9->_hwnd = 0LL;
      }
      v9->Release(v9);
    }
    else if ( IsWindowUnicode(hwnd) )
    {
      return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
    }
    else
    {
      return DefWindowProcA(hwnd, uMsg, wParam, (LPARAM)lParam);
    }
    return v12;
  }
}
