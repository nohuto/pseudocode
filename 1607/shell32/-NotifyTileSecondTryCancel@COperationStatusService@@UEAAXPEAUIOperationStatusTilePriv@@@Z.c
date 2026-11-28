/*
 * XREFs of ?NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180346040
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160BA0 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160DD4 (-_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 */

void __fastcall COperationStatusService::NotifyTileSecondTryCancel(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  DirectUI::Element **v2; // rdi

  v2 = (DirectUI::Element **)((char *)this - 104);
  COperationStatusService::_HideMainWindowIfNeeded((COperationStatusService *)((char *)this - 104), a2);
  COperationStatusService::_RemoveTile(v2, a2);
  if ( *((_DWORD *)v2 + 69) < 4u )
    *((_DWORD *)v2 + 69) = 4;
}
