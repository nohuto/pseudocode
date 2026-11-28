/*
 * XREFs of sub_180363924 @ 0x180363924
 * Callers:
 *     sub_180363CC8 @ 0x180363CC8 (sub_180363CC8.c)
 * Callees:
 *     sub_180365F1C @ 0x180365F1C (sub_180365F1C.c)
 */

__int64 __fastcall sub_180363924(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( (unsigned int)sub_180365F1C(a1, *a1 + 8 * v4, a3) )
  {
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
