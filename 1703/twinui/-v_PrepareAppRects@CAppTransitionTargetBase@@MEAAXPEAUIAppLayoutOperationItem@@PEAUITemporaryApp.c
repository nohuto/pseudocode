/*
 * XREFs of ?v_PrepareAppRects@CAppTransitionTargetBase@@MEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B5520
 * Callers:
 *     ?v_PrepareAppRects@CAppArrangementSingleTransitionTarget@@EEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B53D0 (-v_PrepareAppRects@CAppArrangementSingleTransitionTarget@@EEAAXPEAUIAppLayoutOperationItem@@PEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppTransitionTargetBase::v_PrepareAppRects(
        CAppTransitionTargetBase *this,
        IAppLayoutOperationItem *pOpItem,
        ITemporaryAppVisual *pTempAppVisual,
        IImmersiveApplicationManagerSafeForSyncCallouts *__formal)
{
  ((void (__fastcall *)(IAppLayoutOperationItem *, _QWORD, Geometry::CRect *, IImmersiveApplicationManagerSafeForSyncCallouts *))pOpItem->GetAppRectOld)(
    pOpItem,
    0LL,
    &this->_rcLayoutOld,
    __formal);
  pOpItem->GetAppRectNew(pOpItem, ALRT_LAYOUT, &this->_rcLayoutNew);
  pOpItem->GetAppRectOld(pOpItem, ALRT_WINDOW, &this->_rcWindowOld);
  pOpItem->GetAppRectNew(pOpItem, ALRT_WINDOW, &this->_rcWindowNew);
  if ( this->v_ShouldUseTempAppVisual(this) )
  {
    if ( pTempAppVisual )
    {
      pTempAppVisual->GetVisualRect(pTempAppVisual, ALRT_LAYOUT, &this->_rcTempAppVisualLayout);
      pTempAppVisual->GetVisualRect(pTempAppVisual, ALRT_WINDOW, &this->_rcTempAppVisualWindow);
    }
  }
}
