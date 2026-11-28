/*
 * XREFs of sub_18001538C @ 0x18001538C
 * Callers:
 *     sub_1800144CC @ 0x1800144CC (sub_1800144CC.c)
 * Callees:
 *     sub_1800153F8 @ 0x1800153F8 (sub_1800153F8.c)
 */

__int64 __fastcall sub_18001538C(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( (unsigned int)sub_1800153F8(a2, *a1 + 8 * v4) )
  {
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
