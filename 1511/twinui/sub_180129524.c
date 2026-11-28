/*
 * XREFs of sub_180129524 @ 0x180129524
 * Callers:
 *     sub_18012936C @ 0x18012936C (sub_18012936C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180129524(__int64 a1)
{
  if ( (dword_180760938 & 1) == 0 )
  {
    dword_180760938 |= 1u;
    xmmword_180760470 = (__int128)stru_180611EC0;
    qword_180760480 = 0LL;
    qword_180760488 = 0LL;
    qword_1807604A0 = 0LL;
    xmmword_180760490 = xmmword_180611EB0;
    qword_1807604A8 = 0LL;
  }
  return sub_1800AF7EC((_QWORD *)(a1 + 40), &xmmword_180760470, 2LL);
}
