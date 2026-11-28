/*
 * XREFs of ?s_AppInstWndProc@CAppInstanceView@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180388A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x1803846F0 (-ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ.c)
 *     ?SendFocusToApp@CAppInstanceView@@QEAAJXZ @ 0x180385134 (-SendFocusToApp@CAppInstanceView@@QEAAJXZ.c)
 */

LRESULT __fastcall CAppInstanceView::s_AppInstWndProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
  __int64 v5; // rbx
  LONG_PTR WindowLongPtrW; // rax
  HRESULT v10; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hwnd, -21);
  if ( uMsg == 5 )
  {
    if ( WindowLongPtrW )
    {
      v10 = CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)(WindowLongPtrW + 120));
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x6E2u, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v10);
    }
  }
  else if ( uMsg == 7 && WindowLongPtrW )
  {
    CAppInstanceView::SendFocusToApp((CAppInstanceView *)WindowLongPtrW);
  }
  else
  {
    return DefWindowProcW(hwnd, uMsg, wParam, lParam);
  }
  return v5;
}
