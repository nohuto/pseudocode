/*
 * XREFs of _lambda_88032d98673c75c82401aed8ec27639f_::operator() @ 0x18033E4EC
 * Callers:
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x18033E5C0 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___::OnStoryboardStatusChanged @ 0x18033F3C0 (DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_3f14cb8a0624f1150359153641_ea_18033F3C0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x18033E46C (--0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall lambda_88032d98673c75c82401aed8ec27639f_::operator()(__int64 *a1)
{
  __int64 result; // rax
  const ItemAnimationCoordinatorBase::ItemRemovedInfo *v2; // rdi
  const ItemAnimationCoordinatorBase::ItemRemovedInfo *v3; // rbx
  ItemAnimationCoordinatorBase::ItemRemovedInfo switchItem; // [rsp+20h] [rbp-18h] BYREF

  result = *a1;
  v2 = *(const ItemAnimationCoordinatorBase::ItemRemovedInfo **)(*a1 + 48);
  v3 = &v2[*(_QWORD *)(*a1 + 56)];
  while ( v2 != v3 )
  {
    ItemAnimationCoordinatorBase::ItemRemovedInfo::ItemRemovedInfo(&switchItem, v2);
    switchItem.element.ptr_->RemoveAllDescendants(switchItem.element.ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&switchItem.parentThumbnail);
    result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&switchItem);
    ++v2;
  }
  return result;
}
