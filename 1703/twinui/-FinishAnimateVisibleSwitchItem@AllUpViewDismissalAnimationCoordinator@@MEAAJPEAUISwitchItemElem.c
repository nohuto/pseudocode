/*
 * XREFs of ?FinishAnimateVisibleSwitchItem@AllUpViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803255F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FinishAnimateVisibleSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180334D90 (-FinishAnimateVisibleSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchI.c)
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
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **v12; // rax
  bool v13; // bl
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v14; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0;
  LODWORD(v14.ptr_) = 0;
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
    v12 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)switchItem->GetSwitchItem(switchItem, &v14);
    v4 = 1;
    if ( (unsigned int)SHIsSameObject_4(
                         *v12,
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr) )
      v13 = 1;
  }
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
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
