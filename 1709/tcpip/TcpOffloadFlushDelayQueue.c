/*
 * XREFs of TcpOffloadFlushDelayQueue @ 0x1C0134620
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 */

void __fastcall TcpOffloadFlushDelayQueue(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpFlushDelay(LockArray_high, MicrosecondCount / 0x3E8);
}
