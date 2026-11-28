/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C000F540
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C000FF70 (FlSetAllWolPatternParameters.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C009B73C (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C00A2100 (FlpSerializedAddWolPatternWorker.c)
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C00A5370 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpDisableWakeup @ 0x1C01A3FE4 (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C01A40C0 (FlpEnableWakeup.c)
 *     FlpSetDirectTcpPattern @ 0x1C01A4F84 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01A5434 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01A55F4 (FlpSetLocalPortWakePattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01A615C (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A633C (FlpSetArpNDOffload.c)
 * Callees:
 *     <none>
 */

LONG __fastcall FlpDereferenceWolProviderInterface(__int64 a1)
{
  LONG result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 764), 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent((PRKEVENT)(a1 + 768), 0, 0);
  return result;
}
