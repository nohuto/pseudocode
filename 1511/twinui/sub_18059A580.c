/*
 * XREFs of sub_18059A580 @ 0x18059A580
 * Callers:
 *     sub_18059A730 @ 0x18059A730 (sub_18059A730.c)
 *     sub_18059A7B0 @ 0x18059A7B0 (sub_18059A7B0.c)
 *     sub_18059AA80 @ 0x18059AA80 (sub_18059AA80.c)
 * Callees:
 *     sub_18059A65C @ 0x18059A65C (sub_18059A65C.c)
 */

__int64 __fastcall sub_18059A580(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( (unsigned int)sub_18059A65C(a2, *a1 + 8 * v4) )
  {
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
