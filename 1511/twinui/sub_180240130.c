/*
 * XREFs of sub_180240130 @ 0x180240130
 * Callers:
 *     <none>
 * Callees:
 *     sub_180245DF4 @ 0x180245DF4 (sub_180245DF4.c)
 *     sub_18024CB34 @ 0x18024CB34 (sub_18024CB34.c)
 */

__int64 __fastcall sub_180240130(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = sub_180245DF4(a1 - 120);
  if ( (int)result >= 0 )
    return sub_18024CB34(*(_QWORD *)(a1 + 536), a2, a3);
  return result;
}
