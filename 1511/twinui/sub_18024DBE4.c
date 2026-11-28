/*
 * XREFs of sub_18024DBE4 @ 0x18024DBE4
 * Callers:
 *     sub_18024E084 @ 0x18024E084 (sub_18024E084.c)
 *     sub_18053F550 @ 0x18053F550 (sub_18053F550.c)
 *     sub_18053F5F4 @ 0x18053F5F4 (sub_18053F5F4.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall sub_18024DBE4(RTL_SRWLOCK *a1, unsigned __int64 *a2)
{
  bool v4; // cf
  unsigned __int64 *result; // rax

  v4 = TryAcquireSRWLockExclusive(a1) != 0;
  result = a2;
  *a2 = (unsigned __int64)a1 & -(__int64)v4;
  return result;
}
