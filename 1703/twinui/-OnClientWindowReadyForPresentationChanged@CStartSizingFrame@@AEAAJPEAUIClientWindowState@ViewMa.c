/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@CStartSizingFrame@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180279310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?GetTopBorder@CStartSizingFrame@@QEBAHXZ @ 0x1800B6038 (-GetTopBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x1800B6058 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CancelWaitForWindowReadyForPresentation@CStartSizingFrame@@AEAAXXZ @ 0x180278DEC (-CancelWaitForWindowReadyForPresentation@CStartSizingFrame@@AEAAXXZ.c)
 *     ?UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z @ 0x18027989C (-UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartSizingFrame::OnClientWindowReadyForPresentationChanged(
        CStartSizingFrame *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pClientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *__formal)
{
  int BottomBorder; // eax
  HRESULT updated; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h]
  tagRECT rectFrame; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v11 = -2LL;
  CStartSizingFrame::CancelWaitForWindowReadyForPresentation(this);
  if ( (unsigned int)SHIsSameObject_4(
                       (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->m_view->_viewWrapper.ptr_,
                       pClientWindowState) )
  {
    if ( this->m_backgroundVisual.ptr_ )
    {
      this->m_lastRenderedHeight = (int)this->m_view->_desiredSize.Height + CStartSizingFrame::GetTopBorder(this);
      GetClientRect(this->_hwnd, &rectFrame);
      rectFrame.top = this->m_lastRenderedHeight;
      BottomBorder = CStartSizingFrame::GetBottomBorder(this);
      rectFrame.bottom -= BottomBorder;
      Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->m_dCompCritSec, &lock);
      updated = CStartSizingFrame::UpdateBackgroundTransform(this, &rectFrame);
      v7 = updated;
      if ( updated < 0 )
      {
        v8 = 441;
LABEL_7:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v8,
          "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
          updated);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
        return v7;
      }
      updated = this->m_dCompDevice.ptr_->Commit(this->m_dCompDevice.ptr_);
      v7 = updated;
      if ( updated < 0 )
      {
        v8 = 442;
        goto LABEL_7;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
    }
    if ( this->m_validCachedWindowPos )
      PostMessageW(this->_hwnd, 0x401u, 0LL, 0LL);
  }
  return 0LL;
}
