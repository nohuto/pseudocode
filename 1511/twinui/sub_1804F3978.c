/*
 * XREFs of sub_1804F3978 @ 0x1804F3978
 * Callers:
 *     sub_1804F37A0 @ 0x1804F37A0 (sub_1804F37A0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

__int64 __fastcall sub_1804F3978(__int64 a1, __int64 a2)
{
  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_18061EB60;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  sub_180007414((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  sub_180007414((_QWORD *)(a1 + 24));
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  return a1;
}
