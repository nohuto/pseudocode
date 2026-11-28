/*
 * XREFs of sub_18023F690 @ 0x18023F690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180245D48 @ 0x180245D48 (sub_180245D48.c)
 *     sub_180250910 @ 0x180250910 (sub_180250910.c)
 */

__int64 __fastcall sub_18023F690(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = sub_180245D48(a1 - 112);
  if ( (int)result >= 0 )
    return sub_180250910(*(_QWORD *)(a1 + 104), a2);
  return result;
}
