/*
 * XREFs of sub_18012BFA0 @ 0x18012BFA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012C100 @ 0x18012C100 (sub_18012C100.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012BFA0(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  void (__fastcall ***WindowLongPtrW)(_QWORD); // rax
  _QWORD *v9; // rsi
  __int64 (__fastcall *v10)(_QWORD *, HWND, _QWORD, WPARAM, LONG_PTR *); // rbx
  __int64 v11; // rax
  __int64 v12; // r14
  _QWORD *v14; // rbx
  LONG_PTR v15; // r8
  __int64 (__fastcall *v16)(_QWORD *, HWND, __int64, WPARAM, LONG_PTR *); // rsi

  if ( Msg == 129 )
  {
    v14 = (_QWORD *)*lParam;
    if ( *lParam )
    {
      v15 = *lParam;
      v14[1] = hWnd;
      SetWindowLongPtrW(hWnd, 0, v15);
      v16 = *(__int64 (__fastcall **)(_QWORD *, HWND, __int64, WPARAM, LONG_PTR *))(*v14 + 16LL);
      if ( (char *)v16 == (char *)sub_18012C100 )
        return sub_18012C100(v14, hWnd, 129LL, wParam, lParam);
      else
        return v16(v14, hWnd, 129LL, wParam, lParam);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = (void (__fastcall ***)(_QWORD))GetWindowLongPtrW(hWnd, 0);
    v9 = WindowLongPtrW;
    if ( WindowLongPtrW )
    {
      (**WindowLongPtrW)(WindowLongPtrW);
      v10 = *(__int64 (__fastcall **)(_QWORD *, HWND, _QWORD, WPARAM, LONG_PTR *))(*v9 + 16LL);
      if ( (char *)v10 == (char *)sub_18012C100 )
        v11 = sub_18012C100(v9, hWnd, Msg, wParam, lParam);
      else
        v11 = v10(v9, hWnd, Msg, wParam, lParam);
      v12 = v11;
      if ( Msg == 130 )
      {
        SetWindowLongPtrW(hWnd, 0, 0LL);
        v9[1] = 0LL;
      }
      (*(void (__fastcall **)(_QWORD *))(*v9 + 8LL))(v9);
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
