/*
 * XREFs of sub_1803BDA40 @ 0x1803BDA40
 * Callers:
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 *     sub_1803BD090 @ 0x1803BD090 (sub_1803BD090.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1805A0BF4 @ 0x1805A0BF4 (sub_1805A0BF4.c)
 */

__int64 __fastcall sub_1803BDA40(_DWORD *a1, unsigned int a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  _DWORD v5[6]; // [rsp+20h] [rbp-18h] BYREF

  a1[220] = a2;
  if ( (int)sub_1805A0BF4(a2, v5) >= 0 )
  {
    a1[221] = v5[0];
    a1[222] = v5[1];
    a1[223] = v5[2];
  }
  result = sub_18004C034(v3, 0);
  a1[233] = result;
  return result;
}
