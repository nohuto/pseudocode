/*
 * XREFs of sub_180537698 @ 0x180537698
 * Callers:
 *     sub_180537084 @ 0x180537084 (sub_180537084.c)
 * Callees:
 *     sub_1805389D0 @ 0x1805389D0 (sub_1805389D0.c)
 */

__int64 __fastcall sub_180537698(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1805389D0(v4);
  *a1 = a2;
  return result;
}
