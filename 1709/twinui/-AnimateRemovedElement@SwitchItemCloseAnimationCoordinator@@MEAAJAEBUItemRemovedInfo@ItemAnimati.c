/*
 * XREFs of ?AnimateRemovedElement@SwitchItemCloseAnimationCoordinator@@MEAAJAEBUItemRemovedInfo@ItemAnimationCoordinatorBase@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18030C150
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemCloseAnimationCoordinator::AnimateRemovedElement(
        SwitchItemCloseAnimationCoordinator *this,
        const ItemAnimationCoordinatorBase::ItemRemovedInfo *elementInfo,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = elementInfo->element.ptr_->AttachThumbnail(elementInfo->element.ptr_, elementInfo->parentThumbnail.ptr_);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = elementInfo->element.ptr_->Start2DAnimation(elementInfo->element.ptr_, TraceLogging|Telemetry|0x4, pCallback);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x24u,
        "shell\\twinui\\multitaskingview\\lib\\switchitemcloseanimationcoordinator.cpp",
        v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x23u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemcloseanimationcoordinator.cpp",
      v5);
  }
  return v6;
}
