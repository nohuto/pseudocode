/*
 * XREFs of _lambda_88032d98673c75c82401aed8ec27639f_::operator() @ 0x18043B6C8
 * Callers:
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x18043B730 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 *     ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_3f14cb8a0624f11503591536414ec36d_@@V_lambda_88032d98673c75c82401aed8ec27639f_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x18043C510 (-OnStoryboardStatusChanged@-$CAnimationCallbackHandler@V_lambda_3f14cb8a0624f11503591536414ec36d.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@XZ @ 0x180437454 (--1ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@XZ.c)
 *     ??0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18043B640 (--0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 */

void __fastcall lambda_88032d98673c75c82401aed8ec27639f_::operator()(__int64 a1)
{
  const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *v1; // rdi
  const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *v2; // rbx
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(const struct ItemAnimationCoordinatorBase::ItemRemovedInfo **)(*(_QWORD *)a1 + 48LL);
  v2 = (const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *)((char *)v1 + 16
                                                                                 * *(_QWORD *)(*(_QWORD *)a1 + 56LL));
  while ( v1 != v2 )
  {
    ItemAnimationCoordinatorBase::ItemRemovedInfo::ItemRemovedInfo(
      (ItemAnimationCoordinatorBase::ItemRemovedInfo *)v3,
      v1);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3[0] + 80LL))(v3[0]);
    ItemAnimationCoordinatorBase::ItemRemovedInfo::~ItemRemovedInfo((ItemAnimationCoordinatorBase::ItemRemovedInfo *)v3);
    v1 = (const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *)((char *)v1 + 16);
  }
}
