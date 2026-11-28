/*
 * XREFs of sub_1801040C0 @ 0x1801040C0
 * Callers:
 *     sub_180103ACC @ 0x180103ACC (sub_180103ACC.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall sub_1801040C0(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rdi
  PVOID Ptr; // rbx

  v1 = a1 + 5;
  AcquireSRWLockShared(a1 + 5);
  Ptr = a1[7].Ptr;
  ReleaseSRWLockShared(v1);
  return Ptr;
}
