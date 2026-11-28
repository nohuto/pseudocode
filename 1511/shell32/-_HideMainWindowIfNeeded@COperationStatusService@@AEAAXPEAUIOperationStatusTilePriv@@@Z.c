/*
 * XREFs of ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180366EF0
 * Callers:
 *     ?NotifyTileHiding@COperationStatusService@@UEAAXXZ @ 0x18035E1A0 (-NotifyTileHiding@COperationStatusService@@UEAAXXZ.c)
 *     ?NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18035E2B0 (-NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x1803648F0 (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1803687B8 (-_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 */

void __fastcall COperationStatusService::_HideMainWindowIfNeeded(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  if ( COperationStatusService::_IsOkToCloseMainWindow(this, a2) )
  {
    COperationStatusService::_DestroyAnimationTimer(this);
    DirectUI::NativeHWNDHost::ShowWindow(this, 0);
  }
}
