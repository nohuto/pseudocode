/*
 * XREFs of sub_180368620 @ 0x180368620
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_180368620(RTL_SRWLOCK *a1)
{
  unsigned __int32 v2; // edi
  PVOID Ptr; // rcx

  v2 = 0;
  AcquireSRWLockExclusive(a1 + 14);
  Ptr = a1[13].Ptr;
  if ( Ptr && !FlushViewOfFile(Ptr, 0LL) )
    v2 = sub_1800B1F90();
  ReleaseSRWLockExclusive(a1 + 14);
  return v2;
}
