/*
 * XREFs of ?FinishAnimateVisibleSwitchItem@AllUpViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1802F87F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?FinishAnimateVisibleSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180308720 (-FinishAnimateVisibleSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchI.c)
 */

__int64 __fastcall AllUpViewDismissalAnimationCoordinator::FinishAnimateVisibleSwitchItem(
        AllUpViewDismissalAnimationCoordinator *this,
        ISwitchItemElement *switchItem,
        IDCompThumbnail *thumbnail,
        IUIAnimationStoryboardEventHandler2 *callback)
{
  char v4; // di
  HRESULT v8; // ebx
  unsigned int v9; // edx
  ISwitchItem *ptr; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> **v12; // rax
  bool v13; // bl
  __int64 v14; // rcx
  _QWORD v15[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0;
  LODWORD(v15[0]) = 0;
  v8 = MultitaskingViewDismissalAnimationCoordinator::FinishAnimateVisibleSwitchItem(
         this,
         switchItem,
         thumbnail,
         callback);
  if ( v8 < 0 )
  {
    v9 = 33;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\multitaskingview\\lib\\allupviewdismissalanimationcoordinator.cpp",
      v8);
    return (unsigned int)v8;
  }
  ptr = this->m_itemSwitchedTo.ptr_;
  v13 = 0;
  if ( ptr )
  {
    v12 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> **)switchItem->GetSwitchItem(switchItem, v15);
    v4 = 1;
    if ( (unsigned int)SHIsSameObject_4(
                         *v12,
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)ptr) )
      v13 = 1;
  }
  if ( (v4 & 1) != 0 )
  {
    v14 = v15[0];
    if ( v15[0] )
    {
      v15[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  if ( v13 )
  {
    v8 = thumbnail->SetZOrder(thumbnail, 0LL, 0);
    if ( v8 < 0 )
    {
      v9 = 39;
      goto LABEL_3;
    }
  }
  return 0LL;
}
