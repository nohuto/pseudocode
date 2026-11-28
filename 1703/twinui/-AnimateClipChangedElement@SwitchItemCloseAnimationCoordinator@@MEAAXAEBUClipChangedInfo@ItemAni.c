/*
 * XREFs of ?AnimateClipChangedElement@SwitchItemCloseAnimationCoordinator@@MEAAXAEBUClipChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x180338810
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SwitchItemCloseAnimationCoordinator::AnimateClipChangedElement(
        SwitchItemCloseAnimationCoordinator *this,
        const ItemAnimationCoordinatorBase::ClipChangedInfo *elementInfo)
{
  ((void (__fastcall *)(IAnimatableScrollViewer *, Geometry::CRect *, __int64))elementInfo->element.ptr_->SetClip)(
    elementInfo->element.ptr_,
    &elementInfo->newClip,
    19LL);
}
