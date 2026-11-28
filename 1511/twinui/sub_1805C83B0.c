/*
 * XREFs of sub_1805C83B0 @ 0x1805C83B0
 * Callers:
 *     sub_1805BE198 @ 0x1805BE198 (sub_1805BE198.c)
 *     sub_1805BE3F0 @ 0x1805BE3F0 (sub_1805BE3F0.c)
 * Callees:
 *     sub_1805C81D8 @ 0x1805C81D8 (sub_1805C81D8.c)
 */

__int64 __fastcall sub_1805C83B0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  result = sub_1805C81D8((_QWORD *)(a1 + 8), &v4);
  if ( (int)result >= 0 )
    *(_BYTE *)(a1 + 72) = 1;
  return result;
}
