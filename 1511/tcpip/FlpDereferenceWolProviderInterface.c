/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C009BF30
 * Callers:
 *     FlpEnableWakeup @ 0x1C0081690 (FlpEnableWakeup.c)
 *     FlpSetArpNDOffload @ 0x1C0081D60 (FlpSetArpNDOffload.c)
 *     FlpSetDirectWolPattern @ 0x1C0082658 (FlpSetDirectWolPattern.c)
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C0084850 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C0099450 (FlpSerializedAddWolPatternWorker.c)
 *     FlSetAllWolPatternParameters @ 0x1C00994D0 (FlSetAllWolPatternParameters.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C009C280 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpDisableWakeup @ 0x1C017BF60 (FlpDisableWakeup.c)
 *     FlpSetDirectTcpPattern @ 0x1C017CBDC (FlpSetDirectTcpPattern.c)
 *     FlpSetAddressWolPattern @ 0x1C017D954 (FlpSetAddressWolPattern.c)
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
