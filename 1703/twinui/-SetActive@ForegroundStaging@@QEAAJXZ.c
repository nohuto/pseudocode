/*
 * XREFs of ?SetActive@ForegroundStaging@@QEAAJXZ @ 0x1800D03B4
 * Callers:
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x1800D23C0 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 *     ?MoveForegroundForPendingHostDismiss@CMultitaskingViewManager@@UEAAJXZ @ 0x180315D70 (-MoveForegroundForPendingHostDismiss@CMultitaskingViewManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetActive@ForegroundStagingWindow@@UEAAJXZ @ 0x1800D0400 (-SetActive@ForegroundStagingWindow@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ForegroundStaging::SetActive(ForegroundStaging *this)
{
  ForegroundStagingWindow *ptr; // rcx
  __int64 (*SetActive)(void); // rax
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = (ForegroundStagingWindow *)this->m_window.ptr_;
  if ( !ptr )
  {
    v4 = -2147019873;
    v6 = 26;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\multitaskingview\\lib\\ForegroundStagingWindow.h",
      v4);
    return v4;
  }
  SetActive = (__int64 (*)(void))ptr->SetActive;
  if ( (char *)SetActive == (char *)ForegroundStagingWindow::SetActive )
    v3 = ForegroundStagingWindow::SetActive(ptr);
  else
    v3 = SetActive();
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 27;
    goto LABEL_9;
  }
  return v4;
}
