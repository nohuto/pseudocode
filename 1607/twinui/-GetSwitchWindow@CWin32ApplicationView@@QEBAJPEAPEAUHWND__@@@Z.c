/*
 * XREFs of ?GetSwitchWindow@CWin32ApplicationView@@QEBAJPEAPEAUHWND__@@@Z @ 0x180060568
 * Callers:
 *     ?SwitchTo@CWin32ApplicationView@@UEAAJXZ @ 0x180060530 (-SwitchTo@CWin32ApplicationView@@UEAAJXZ.c)
 *     ?GetSwitchWindow@CApplicationViewManager@@UEAAJPEAUIWin32ApplicationView@@PEAPEAUHWND__@@@Z @ 0x1802BC830 (-GetSwitchWindow@CApplicationViewManager@@UEAAJPEAUIWin32ApplicationView@@PEAPEAUHWND__@@@Z.c)
 *     ?SetFocus@CWin32ApplicationView@@UEAAJXZ @ 0x1802BF0E0 (-SetFocus@CWin32ApplicationView@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWin32ApplicationView::GetSwitchWindow(CWin32ApplicationView *this, HWND *a2)
{
  HWND Window; // rax
  HWND v4; // rbx
  HWND v5; // rdi
  HWND LastActivePopup; // rax
  HWND v7; // rdi
  __int64 v8; // rax
  __int64 result; // rax
  HWND i; // rcx
  HWND v11; // rax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  Window = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 24LL))(*((_QWORD *)this + 21));
  v4 = Window;
  do
  {
    v5 = Window;
    Window = GetWindow(Window, 4u);
  }
  while ( Window );
  LastActivePopup = GetLastActivePopup(v5);
  v7 = LastActivePopup;
  if ( !LastActivePopup )
    goto LABEL_17;
  if ( LastActivePopup != v4 && IsWindowVisible(LastActivePopup) && IsWindowEnabled(v7) )
  {
    for ( i = v7; ; i = v11 )
    {
      v11 = GetWindow(i, 4u);
      if ( !v11 )
        break;
      if ( v11 == v4 )
        goto LABEL_16;
    }
    if ( v4 )
      goto LABEL_5;
LABEL_16:
    v4 = v7;
  }
LABEL_5:
  if ( v4 )
  {
    v8 = GhostWindowFromHungWindow(v4);
    if ( v8 )
      v4 = (HWND)v8;
    result = 0LL;
    *a2 = v4;
  }
  else
  {
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x320,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)0x80070578LL,
      v12);
    return 2147943800LL;
  }
  return result;
}
