/*
 * XREFs of FlpNdisDirectRequest @ 0x1C01A210C
 * Callers:
 *     FlSetInterface @ 0x1C000D2A0 (FlSetInterface.c)
 *     FlpQuerySetInterfaceDirect @ 0x1C01A4B00 (FlpQuerySetInterfaceDirect.c)
 * Callees:
 *     FlpNdisDirectRequestUnderReference @ 0x1C01A21A8 (FlpNdisDirectRequestUnderReference.c)
 */

__int64 __fastcall FlpNdisDirectRequest(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  unsigned int v11; // ebx
  int v12; // r8d

  v11 = -1073741738;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u) )
  {
    v11 = FlpNdisDirectRequestUnderReference(a1, a2, v12, a4, a5, a6, a7, a8);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
  }
  return v11;
}
