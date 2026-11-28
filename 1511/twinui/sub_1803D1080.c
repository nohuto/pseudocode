/*
 * XREFs of sub_1803D1080 @ 0x1803D1080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D01A4 @ 0x1803D01A4 (sub_1803D01A4.c)
 */

__int64 __fastcall sub_1803D1080(__int64 a1, int a2, int a3, __int64 a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)sub_1803D01A4((_QWORD *)(a1 + 8), a4);
  return (unsigned int)a3;
}
