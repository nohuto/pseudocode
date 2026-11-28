/*
 * XREFs of ??0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18043B640
 * Callers:
 *     _lambda_88032d98673c75c82401aed8ec27639f_::operator() @ 0x18043B6C8 (_lambda_88032d98673c75c82401aed8ec27639f_--operator().c)
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x18043B730 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

ItemAnimationCoordinatorBase::ItemRemovedInfo *__fastcall ItemAnimationCoordinatorBase::ItemRemovedInfo::ItemRemovedInfo(
        ItemAnimationCoordinatorBase::ItemRemovedInfo *this,
        const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this + 1);
  return this;
}
