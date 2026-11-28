/*
 * XREFs of sub_18048C7B8 @ 0x18048C7B8
 * Callers:
 *     sub_18048DC28 @ 0x18048DC28 (sub_18048DC28.c)
 * Callees:
 *     sub_18048D5D8 @ 0x18048D5D8 (sub_18048D5D8.c)
 */

__int64 __fastcall sub_18048C7B8(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( (unsigned int)sub_18048D5D8(a2, *a1 + 8 * v4) )
  {
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
