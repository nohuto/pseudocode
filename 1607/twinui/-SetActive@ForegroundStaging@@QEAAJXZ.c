/*
 * XREFs of ?SetActive@ForegroundStaging@@QEAAJXZ @ 0x18003B7D4
 * Callers:
 *     ?MoveForegroundForPendingHostDismiss@CMultitaskingViewManager@@UEAAJXZ @ 0x18003B720 (-MoveForegroundForPendingHostDismiss@CMultitaskingViewManager@@UEAAJXZ.c)
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x18014E420 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 * Callees:
 *     ?SetActive@ForegroundStagingWindow@@UEAAJXZ @ 0x18003B820 (-SetActive@ForegroundStagingWindow@@UEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ForegroundStaging::SetActive(ForegroundStagingWindow **this)
{
  ForegroundStagingWindow *v1; // rcx
  __int64 (*v2)(void); // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *this;
  if ( !v1 )
  {
    v4 = -2147019873;
    v6 = 97LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\foregroundstagingwindow.cpp",
      (const char *)v4,
      v7);
    return v4;
  }
  v2 = *(__int64 (**)(void))(*(_QWORD *)v1 + 24LL);
  if ( (char *)v2 == (char *)ForegroundStagingWindow::SetActive )
    v3 = ForegroundStagingWindow::SetActive(v1);
  else
    v3 = v2();
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 98LL;
    goto LABEL_9;
  }
  return v4;
}
