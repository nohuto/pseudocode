/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock @ 0x1C00B1104
 * Callers:
 *     FlpQueueWolPatternEntryDelete @ 0x1C007B7C8 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C00B1084 (FlpAddWolPatternEntryToInterface.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C018B340 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C00A988C (FlpSerializedNdisRequestUnderLock.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00B08AC (FlpDereferenceWolProviderInterface.c)
 */

__int64 __fastcall FlpSerializedWolPatternRequestUnderLock(volatile signed __int32 *Context)
{
  __int64 v2; // r8
  __int64 v3; // r10
  unsigned int v4; // edi

  if ( !RoReferenceEx(Context + 191) )
    return 3221225558LL;
  v4 = FlpSerializedNdisRequestUnderLock((char *)Context, v3, 0LL, 0LL, v2, 0LL);
  if ( v4 != 259 )
    FlpDereferenceWolProviderInterface((__int64)Context);
  return v4;
}
