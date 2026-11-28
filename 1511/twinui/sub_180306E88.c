/*
 * XREFs of sub_180306E88 @ 0x180306E88
 * Callers:
 *     sub_1803064B8 @ 0x1803064B8 (sub_1803064B8.c)
 *     sub_180306BB8 @ 0x180306BB8 (sub_180306BB8.c)
 * Callees:
 *     sub_180306E14 @ 0x180306E14 (sub_180306E14.c)
 */

__int64 __fastcall sub_180306E88(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  char v4; // [rsp+40h] [rbp+18h] BYREF

  result = sub_180306E14(a1, a2, 1u, (__int64)&v4);
  if ( (int)result >= 0 && (v4 & 2) != 0 )
  {
    *(_BYTE *)(a1 + 96) = 1;
    *(_BYTE *)(a1 + 81) = 1;
  }
  return result;
}
