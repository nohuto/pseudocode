/*
 * XREFs of InitializeSynchronizationBarrier @ 0x1800C3F20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitializeSynchronizationBarrier(
        LPSYNCHRONIZATION_BARRIER lpBarrier,
        LONG lTotalThreads,
        LONG lSpinCount)
{
  NTSTATUS inited; // eax
  NTSTATUS v4; // ecx

  if ( lTotalThreads < 1 || lSpinCount < -1 )
  {
    v4 = -1073741811;
  }
  else
  {
    inited = RtlInitBarrier(lpBarrier, lTotalThreads, lSpinCount);
    if ( inited >= 0 )
      return 1;
    v4 = inited;
  }
  BaseSetLastNTError(v4);
  return 0;
}
