/*
 * XREFs of sub_18048DD60 @ 0x18048DD60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1801E2750 @ 0x1801E2750 (sub_1801E2750.c)
 */

__int64 __fastcall sub_18048DD60(RTL_SRWLOCK *a1, PVOID *a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1801E2750(&SRWLock, a1 + 5);
  sub_180007414(&a1[13].Ptr);
  v4 = SRWLock;
  *a2 = a1[13].Ptr;
  ReleaseSRWLockShared(v4);
  return 0LL;
}
