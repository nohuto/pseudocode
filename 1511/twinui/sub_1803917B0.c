/*
 * XREFs of sub_1803917B0 @ 0x1803917B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803919A4 @ 0x1803919A4 (sub_1803919A4.c)
 *     sub_180392F04 @ 0x180392F04 (sub_180392F04.c)
 */

__int64 __fastcall sub_1803917B0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    result = sub_1803919A4();
    if ( (int)result >= 0 )
      return sub_180392F04(*(_QWORD *)(a1 + 64), a2, a3);
  }
  return result;
}
