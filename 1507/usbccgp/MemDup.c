/*
 * XREFs of MemDup @ 0x1C0007810
 * Callers:
 *     CompletionPdoSelectInterface @ 0x1C000E8D0 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C000F280 (SendSelectInterfaceUrb.c)
 *     QueryFunctionPdoID @ 0x1C001E980 (QueryFunctionPdoID.c)
 * Callees:
 *     memmove @ 0x1C0008700 (memmove.c)
 *     memset @ 0x1C0008A40 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C000DAE0 (WPP_RECORDER_SF_D_ea_1C000DAE0.c)
 */

void *__fastcall MemDup(void *Src, size_t Size)
{
  unsigned int v2; // ebp
  PVOID PoolWithTag; // rax
  int v5; // edx
  void *v6; // rbx

  v2 = Size;
  PoolWithTag = ExAllocatePoolWithTag(
                  SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                  (unsigned int)Size,
                  0x43627355u);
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
      WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
      v5,
      8,
      48,
      (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids,
      v2);
  }
  return v6;
}
