/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C00A2670
 * Callers:
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C007D860 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C00A2500 (FlpSerializedAddWolPatternWorker.c)
 *     FlSetAllWolPatternParameters @ 0x1C00A2580 (FlSetAllWolPatternParameters.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C00A29B0 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpDisableWakeup @ 0x1C0192B8C (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C0192C68 (FlpEnableWakeup.c)
 *     FlpSetDirectTcpPattern @ 0x1C0193A34 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C0193EDC (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C019409C (FlpSetLocalPortWakePattern.c)
 *     FlpSetAddressWolPattern @ 0x1C0194C20 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C0194E00 (FlpSetArpNDOffload.c)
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
