/*
 * XREFs of LfsIncrementFailedFlushCount @ 0x1C01ECB00
 * Callers:
 *     LfsFlushLfcb @ 0x1C001899C (LfsFlushLfcb.c)
 *     LfsWriteRestartArea @ 0x1C009F828 (LfsWriteRestartArea.c)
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
