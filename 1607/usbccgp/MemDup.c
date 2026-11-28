/*
 * XREFs of MemDup @ 0x1C0007510
 * Callers:
 *     CompletionPdoSelectInterface @ 0x1C000FE90 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C00109D8 (SendSelectInterfaceUrb.c)
 *     QueryFunctionPdoID @ 0x1C0024020 (QueryFunctionPdoID.c)
 * Callees:
 *     memmove @ 0x1C00087C0 (memmove.c)
 *     memset @ 0x1C0008B00 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C000F078 (WPP_RECORDER_SF_D_ea_1C000F078.c)
 */

void *__fastcall MemDup(void *Src, size_t Size)
{
  unsigned int v2; // ebp
  PVOID PoolWithTag; // rax
  int v5; // edx
  void *v6; // rbx

  v2 = Size;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, (unsigned int)Size, 0x43627355u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v2);
    memmove(v6, Src, v2);
  }
  else
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_D(
      WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
      v5,
      8,
      49,
      (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids,
      v2);
  }
  return v6;
}
