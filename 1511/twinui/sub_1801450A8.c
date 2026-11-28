/*
 * XREFs of sub_1801450A8 @ 0x1801450A8
 * Callers:
 *     sub_1800D0BBC @ 0x1800D0BBC (sub_1800D0BBC.c)
 *     pfnwk @ 0x180146770 (pfnwk.c)
 * Callees:
 *     sub_1800D2880 @ 0x1800D2880 (sub_1800D2880.c)
 */

__int64 __fastcall sub_1801450A8(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1800D2880(v4);
  *a1 = a2;
  return result;
}
