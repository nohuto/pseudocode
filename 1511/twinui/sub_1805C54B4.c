/*
 * XREFs of sub_1805C54B4 @ 0x1805C54B4
 * Callers:
 *     sub_1805C2E70 @ 0x1805C2E70 (sub_1805C2E70.c)
 *     sub_1805C59C8 @ 0x1805C59C8 (sub_1805C59C8.c)
 * Callees:
 *     sub_1805C519C @ 0x1805C519C (sub_1805C519C.c)
 */

int __fastcall sub_1805C54B4(__int64 a1, __int64 a2, int a3)
{
  int v4; // edx
  int v5; // eax
  int v6; // edx
  int v7; // eax
  int v8; // edx
  int result; // eax

  sub_1805C519C(a1, a2, a3);
  v4 = *(_DWORD *)a1;
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  v5 = MulDiv(1, v4, 100);
  v6 = *(_DWORD *)a1;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = v5;
  *(_BYTE *)(a1 + 147) = 0;
  v7 = MulDiv(6, v6, 100);
  v8 = *(_DWORD *)a1;
  *(_DWORD *)(a1 + 148) = v7;
  result = MulDiv(6, v8, 100);
  *(_DWORD *)(a1 + 152) = result;
  *(_DWORD *)(a1 + 156) = 4;
  return result;
}
