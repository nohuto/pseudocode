/*
 * XREFs of ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x180160590
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160C3C (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180161960 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall COperationStatusServiceTimer::SetToHumanMode(COperationStatusServiceTimer *this)
{
  bool v1; // zf

  v1 = *((_BYTE *)this + 14) == 0;
  *((_BYTE *)this + 13) = 0;
  return COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)this, !v1);
}
