/*
 * XREFs of sub_180364AD8 @ 0x180364AD8
 * Callers:
 *     sub_180364190 @ 0x180364190 (sub_180364190.c)
 *     sub_180364E50 @ 0x180364E50 (sub_180364E50.c)
 *     sub_1803654B0 @ 0x1803654B0 (sub_1803654B0.c)
 *     sub_180366070 @ 0x180366070 (sub_180366070.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180364AD8(unsigned __int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  if ( a2 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( a1 + a2 >= a1 )
    {
      *a3 = a1 + a2;
      return 0LL;
    }
    *a3 = -1LL;
  }
  *a3 = 0LL;
  return 2147942934LL;
}
