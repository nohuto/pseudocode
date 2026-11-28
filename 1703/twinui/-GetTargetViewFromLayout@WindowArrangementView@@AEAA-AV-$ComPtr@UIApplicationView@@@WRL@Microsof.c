/*
 * XREFs of ?GetTargetViewFromLayout@WindowArrangementView@@AEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@W4DropLocation@WindowArrangementViewDragData@@@Z @ 0x180467E54
 * Callers:
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18046765C (-EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<ICallingProcessInfo> *__fastcall WindowArrangementView::GetTargetViewFromLayout(
        WindowArrangementView *this,
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *result,
        WindowArrangementViewDragData::DropLocation location)
{
  IAppLayoutItem *v3; // rbx
  int v5; // r8d
  IAppLayout *ptr; // rbx
  __int64 v7; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> targetItem; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  targetItem.ptr_ = 0LL;
  v5 = location - 2;
  if ( v5 )
  {
    if ( v5 != 1 )
      goto LABEL_6;
    ptr = this->m_layout.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetItem);
    v7 = 1LL;
  }
  else
  {
    ptr = this->m_layout.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetItem);
    v7 = 0LL;
  }
  ptr->GetItemOfType(
    ptr,
    v7,
    ALIT_APP|ALIT_BUFFER,
    &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
    (void **)&targetItem.ptr_);
  v3 = targetItem.ptr_;
LABEL_6:
  result->ptr_ = 0LL;
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(result);
    v3->GetView(v3, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&result->ptr_);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetItem);
  return result;
}
