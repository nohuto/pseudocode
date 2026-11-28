/*
 * XREFs of ?NewStreamRow@COperationManagerTelemetry@@QEAAXXZ @ 0x18035E118
 * Callers:
 *     ?SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ @ 0x180361F64 (-SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180369D58 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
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
