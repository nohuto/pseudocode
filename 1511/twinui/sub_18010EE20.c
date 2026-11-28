/*
 * XREFs of sub_18010EE20 @ 0x18010EE20
 * Callers:
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 *     sub_180112338 @ 0x180112338 (sub_180112338.c)
 * Callees:
 *     sub_18010EE98 @ 0x18010EE98 (sub_18010EE98.c)
 */

__int64 __fastcall sub_18010EE20(RTL_SRWLOCK *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  RTL_SRWLOCK *v4; // r14
  unsigned int v9; // ebx

  v4 = a1 + 2;
  AcquireSRWLockExclusive(a1 + 2);
  v9 = sub_18010EE98(&a1[-4], a2, a3, a4);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return v9;
}
