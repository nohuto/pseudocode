/*
 * XREFs of ??1?$AutoPtrStateHeap@G@State@@QEAA@XZ @ 0x1800AB16C
 * Callers:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180088ED0 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall State::AutoPtrStateHeap<unsigned short>::~AutoPtrStateHeap<unsigned short>(PVOID *a1)
{
  BOOLEAN result; // al

  if ( *a1 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a1);
  return result;
}
