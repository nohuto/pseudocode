/*
 * XREFs of ?NewStreamRow@COperationManagerTelemetry@@QEAAXXZ @ 0x180160280
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160C3C (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x1801611B0 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationManagerTelemetry::NewStreamRow(ULONGLONG *this)
{
  *(ULONGLONG *)((char *)this + 4) = 2LL;
  *(_DWORD *)this = 0;
  *(ULONGLONG *)((char *)this + 12) = 0LL;
  *(ULONGLONG *)((char *)this + 20) = 0LL;
  *(ULONGLONG *)((char *)this + 28) = 0LL;
  QueryUnbiasedInterruptTime(this + 5);
}
