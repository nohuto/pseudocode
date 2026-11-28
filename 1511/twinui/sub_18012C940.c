/*
 * XREFs of sub_18012C940 @ 0x18012C940
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012C8C8 @ 0x18012C8C8 (sub_18012C8C8.c)
 */

__int64 __fastcall sub_18012C940(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rdi
  RTL_SRWLOCK *v2; // rbx

  v1 = a1 + 8;
  v2 = a1;
  AcquireSRWLockExclusive(a1 + 8);
  LODWORD(v2) = sub_18012C8C8(&v2[-2].Ptr);
  ReleaseSRWLockExclusive(v1);
  return (unsigned int)v2;
}
