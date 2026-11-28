/*
 * XREFs of sub_1802C6C6C @ 0x1802C6C6C
 * Callers:
 *     sub_1802C1638 @ 0x1802C1638 (sub_1802C1638.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C6C6C(RTL_SRWLOCK *a1, __int64 a2)
{
  *(_QWORD *)a2 = a1;
  AcquireSRWLockExclusive(a1);
  *(_DWORD *)(a2 + 8) = 0;
  return a2;
}
