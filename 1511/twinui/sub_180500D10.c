/*
 * XREFs of sub_180500D10 @ 0x180500D10
 * Callers:
 *     sub_180502D50 @ 0x180502D50 (sub_180502D50.c)
 * Callees:
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 *     sub_1804FFEEC @ 0x1804FFEEC (sub_1804FFEEC.c)
 */

__int64 __fastcall sub_180500D10(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  *a2 = 0LL;
  result = sub_180413270(a1);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 88) )
      return sub_1804FFEEC((__int64 *)(a1 + 88), v5, a2);
  }
  return result;
}
