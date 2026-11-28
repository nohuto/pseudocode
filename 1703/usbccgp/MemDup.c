/*
 * XREFs of MemDup @ 0x1C0007F90
 * Callers:
 *     CompletionPdoSelectInterface @ 0x1C000F950 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C0010430 (SendSelectInterfaceUrb.c)
 *     QueryFunctionPdoID @ 0x1C0025760 (QueryFunctionPdoID.c)
 * Callees:
 *     memmove @ 0x1C000A3C0 (memmove.c)
 *     memset @ 0x1C000A700 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C000EB1C (WPP_RECORDER_SF_D_ea_1C000EB1C.c)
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
      48,
      (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids,
      v2);
  }
  return v6;
}
