/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock @ 0x1C009C280
 * Callers:
 *     FlpQueueWolPatternEntryDelete @ 0x1C00845F8 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C009C200 (FlpAddWolPatternEntryToInterface.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C017CA30 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C009BF30 (FlpDereferenceWolProviderInterface.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C009C450 (FlpSerializedNdisRequestUnderLock.c)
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
