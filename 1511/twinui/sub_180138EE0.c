/*
 * XREFs of sub_180138EE0 @ 0x180138EE0
 * Callers:
 *     sub_180138DFC @ 0x180138DFC (sub_180138DFC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180138EE0(__int64 a1)
{
  if ( (dword_1807608E0 & 1) == 0 )
  {
    dword_1807608E0 |= 1u;
    qword_180760150 = 0LL;
    qword_180760158 = 0LL;
    xmmword_180760140 = xmmword_18063B078;
  }
  return sub_1800AF7EC((_QWORD *)(a1 + 16), &xmmword_180760140, 1LL);
}
