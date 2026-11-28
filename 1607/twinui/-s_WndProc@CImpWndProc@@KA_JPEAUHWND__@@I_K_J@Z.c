/*
 * XREFs of ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180189990
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180189AF0 (-v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImpWndProc::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, CStartSizingFrame **lParam)
{
  CStartSizingFrame *WindowLongPtrW; // rax
  CStartSizingFrame *v9; // rdi
  __int64 (__fastcall *v10)(CStartSizingFrame *__hidden, HWND, UINT, WPARAM, LPARAM); // r10
  __int64 v11; // rax
  __int64 v12; // rsi
  CStartSizingFrame *v14; // rdi
  LONG_PTR v15; // r8
  __int64 (__fastcall *v16)(CStartSizingFrame *__hidden, HWND, UINT, WPARAM, LPARAM); // r10

  if ( Msg == 129 )
  {
    v14 = *lParam;
    if ( *lParam )
    {
      v15 = (LONG_PTR)*lParam;
      *((_QWORD *)v14 + 1) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v15);
      v16 = *(__int64 (__fastcall **)(CStartSizingFrame *__hidden, HWND, UINT, WPARAM, LPARAM))(*(_QWORD *)v14 + 16LL);
      if ( v16 == CStartSizingFrame::v_WndProc )
        return CStartSizingFrame::v_WndProc(v14, hWnd, 0x81u, wParam, (LPARAM)lParam);
      else
        return v16(v14, hWnd, 129LL, wParam, (LPARAM)lParam);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = (CStartSizingFrame *)GetWindowLongPtrW(hWnd, 0);
    v9 = WindowLongPtrW;
    if ( WindowLongPtrW )
    {
      (**(void (__fastcall ***)(CStartSizingFrame *))WindowLongPtrW)(WindowLongPtrW);
      v10 = *(__int64 (__fastcall **)(CStartSizingFrame *__hidden, HWND, UINT, WPARAM, LPARAM))(*(_QWORD *)v9 + 16LL);
      if ( v10 == CStartSizingFrame::v_WndProc )
        v11 = CStartSizingFrame::v_WndProc(v9, hWnd, Msg, wParam, (LPARAM)lParam);
      else
        v11 = v10(v9, hWnd, Msg, wParam, (LPARAM)lParam);
      v12 = v11;
      if ( Msg == 130 )
      {
        SetWindowLongPtrW(hWnd, 0, 0LL);
        *((_QWORD *)v9 + 1) = 0LL;
      }
      (*(void (__fastcall **)(CStartSizingFrame *))(*(_QWORD *)v9 + 8LL))(v9);
    }
    else if ( IsWindowUnicode(hWnd) )
    {
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    else
    {
      return DefWindowProcA(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    return v12;
  }
}
