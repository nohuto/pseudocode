/*
 * XREFs of sub_1804CA500 @ 0x1804CA500
 * Callers:
 *     sub_1804CCC44 @ 0x1804CCC44 (sub_1804CCC44.c)
 *     sub_1804CE4DC @ 0x1804CE4DC (sub_1804CE4DC.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 */

__int64 __fastcall sub_1804CA500(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 72) = a5;
  *(_DWORD *)(a1 + 76) = a6;
  result = sub_1800C58B0(a1, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    result = sub_1800C58B0(a1 + 24, a3, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (int)result >= 0 )
      return sub_1800C58B0(a1 + 48, a4, 0xFFFFFFFFFFFFFFFFuLL);
  }
  return result;
}
