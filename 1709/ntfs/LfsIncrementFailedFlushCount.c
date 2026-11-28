/*
 * XREFs of LfsIncrementFailedFlushCount @ 0x1C021D200
 * Callers:
 *     LfsFlushLfcb @ 0x1C0006590 (LfsFlushLfcb.c)
 *     LfsWriteRestartArea @ 0x1C012B1C0 (LfsWriteRestartArea.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall LfsIncrementFailedFlushCount(__int64 a1, NTSTATUS a2)
{
  BOOLEAN result; // al

  result = FsRtlIsTotalDeviceFailure(a2);
  if ( result && (*(_DWORD *)(a1 + 592) || a2 != -1073741435 && a2 != -1073741643) )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 552));
  return result;
}
