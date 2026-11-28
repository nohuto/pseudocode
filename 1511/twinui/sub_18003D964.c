/*
 * XREFs of sub_18003D964 @ 0x18003D964
 * Callers:
 *     sub_18003D8CC @ 0x18003D8CC (sub_18003D8CC.c)
 * Callees:
 *     sub_18003DAF0 @ 0x18003DAF0 (sub_18003DAF0.c)
 *     sub_1800A3E44 @ 0x1800A3E44 (sub_1800A3E44.c)
 */

__int64 __fastcall sub_18003D964(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  *(_DWORD *)a1 = 1;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)a2;
  *(_BYTE *)(a1 + 12) = *(_BYTE *)(a2 + 4);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 40);
  *(_DWORD *)a2 = 0;
  *(_BYTE *)(a2 + 4) = 0;
  *(_QWORD *)(a1 + 48) = v4;
  sub_18003DAF0(a1 + 56, a2 + 48);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(a2 + 80);
  *(_DWORD *)(a1 + 92) = *(_DWORD *)(a2 + 84);
  sub_1800A3E44(a1 + 96, a2 + 88);
  *(_QWORD *)(a1 + 256) = 0LL;
  return a1;
}
