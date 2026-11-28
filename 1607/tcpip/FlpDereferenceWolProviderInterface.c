/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C00B08AC
 * Callers:
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C007B9F0 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlSetAllWolPatternParameters @ 0x1C00B0320 (FlSetAllWolPatternParameters.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C00B1010 (FlpSerializedAddWolPatternWorker.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C00B1104 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpDisableWakeup @ 0x1C018A690 (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C018A764 (FlpEnableWakeup.c)
 *     FlpSetDirectTcpPattern @ 0x1C018B4EC (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C018B8F8 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C018BAB0 (FlpSetLocalPortWakePattern.c)
 *     FlpSetAddressWolPattern @ 0x1C018C444 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C018C638 (FlpSetArpNDOffload.c)
 * Callees:
 *     <none>
 */

LONG __fastcall FlpDereferenceWolProviderInterface(__int64 a1)
{
  LONG result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 764), 0xFFFFFFFE) - 2;
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 768), 0, 0);
  return result;
}
