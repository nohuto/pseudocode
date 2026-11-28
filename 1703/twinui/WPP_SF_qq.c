/*
 * XREFs of WPP_SF_qq @ 0x1803FA2EC
 * Callers:
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1803F9E90 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qq(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *_a2, const void *a4, const void *id)
{
  const void *v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  TraceMessage(Logger, 0x2Bu, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids, 0x40u, &v5, 8LL, &id, 8LL, 0LL);
}
