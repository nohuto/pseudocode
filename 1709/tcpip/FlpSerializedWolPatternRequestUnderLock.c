/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock @ 0x1C009B73C
 * Callers:
 *     FlpAddWolPatternEntryToInterface @ 0x1C009B6A4 (FlpAddWolPatternEntryToInterface.c)
 *     FlpQueueWolPatternEntryDelete @ 0x1C00A522C (FlpQueueWolPatternEntryDelete.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01A4DD0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C000F540 (FlpDereferenceWolProviderInterface.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C009B920 (FlpSerializedNdisRequestUnderLock.c)
 */

__int64 __fastcall FlpSerializedWolPatternRequestUnderLock(volatile signed __int32 *Context)
{
  __int64 v2; // r8
  unsigned int v3; // edi

  if ( !RoReferenceEx(Context + 191) )
    return 3221225558LL;
  v3 = FlpSerializedNdisRequestUnderLock((PVOID)Context, v2, 0LL);
  if ( v3 != 259 )
    FlpDereferenceWolProviderInterface((__int64)Context);
  return v3;
}
