/*
 * XREFs of sub_18001F668 @ 0x18001F668
 * Callers:
 *     sub_18001F0DC @ 0x18001F0DC (sub_18001F0DC.c)
 *     sub_18001F34C @ 0x18001F34C (sub_18001F34C.c)
 *     sub_180121590 @ 0x180121590 (sub_180121590.c)
 *     sub_1804E5408 @ 0x1804E5408 (sub_1804E5408.c)
 *     sub_1804E54C0 @ 0x1804E54C0 (sub_1804E54C0.c)
 *     sub_1804E5A4C @ 0x1804E5A4C (sub_1804E5A4C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_18001F668(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  sub_180007414((_QWORD *)a1);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  sub_180007414((_QWORD *)(a1 + 16));
  return a1;
}
