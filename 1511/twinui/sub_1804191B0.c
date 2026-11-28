/*
 * XREFs of sub_1804191B0 @ 0x1804191B0
 * Callers:
 *     sub_180421F00 @ 0x180421F00 (sub_180421F00.c)
 * Callees:
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 *     sub_180413D18 @ 0x180413D18 (sub_180413D18.c)
 */

__int64 __fastcall sub_1804191B0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  *a2 = 0LL;
  result = sub_180413270(a1);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 88) )
      return sub_180413D18((__int64 *)(a1 + 88), v5, a2);
  }
  return result;
}
