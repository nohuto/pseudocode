/*
 * XREFs of sub_1805C9C44 @ 0x1805C9C44
 * Callers:
 *     sub_1805C8884 @ 0x1805C8884 (sub_1805C8884.c)
 *     sub_1805C8D80 @ 0x1805C8D80 (sub_1805C8D80.c)
 *     sub_1805C923C @ 0x1805C923C (sub_1805C923C.c)
 * Callees:
 *     sub_1805C9B30 @ 0x1805C9B30 (sub_1805C9B30.c)
 */

__int64 __fastcall sub_1805C9C44(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // r11
  int v6[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v6 = *(_OWORD *)(a3 + 56);
  sub_1805C9B30(a1, a2, v6, a4);
  return v4;
}
