/*
 * XREFs of sub_1805374C4 @ 0x1805374C4
 * Callers:
 *     sub_1805375E0 @ 0x1805375E0 (sub_1805375E0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180538AC8 @ 0x180538AC8 (sub_180538AC8.c)
 *     sub_1805B7F10 @ 0x1805B7F10 (sub_1805B7F10.c)
 */

void __fastcall sub_1805374C4(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8

  *(_QWORD *)a1 = &off_18069F1F0;
  *(_QWORD *)(a1 + 8) = off_18069F0D8;
  *(_QWORD *)(a1 + 16) = off_18069F0B0;
  *(_QWORD *)(a1 + 24) = off_18069F078;
  *(_QWORD *)(a1 + 32) = off_18069EFF0;
  VariantClear((VARIANTARG *)(a1 + 88));
  sub_1805B7F10(a1 + 184, v2, v3);
  sub_180538AC8(a1 + 208);
  sub_1805B7F10(a1 + 184, v4, v5);
  sub_1800C57DC(a1 + 160);
  sub_1800C57DC(a1 + 136);
  sub_1800C57DC(a1 + 112);
  *(_DWORD *)(a1 + 44) = -1073741823;
}
