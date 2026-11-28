/*
 * XREFs of sub_180351D70 @ 0x180351D70
 * Callers:
 *     sub_180351E50 @ 0x180351E50 (sub_180351E50.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 */

void __fastcall sub_180351D70(__int64 a1)
{
  *(_QWORD *)a1 = off_180677760;
  *(_QWORD *)(a1 + 16) = &off_1806777D0;
  *(_QWORD *)(a1 + 24) = off_180677788;
  *(_QWORD *)(a1 + 32) = off_180677848;
  *(_QWORD *)(a1 + 280) = off_180677808;
  *(_QWORD *)(a1 + 288) = off_180677890;
  *(_QWORD *)(a1 + 296) = off_180677870;
  sub_1800C57DC(a1 + 320);
  sub_180134398((volatile signed __int32 **)(a1 + 312));
  sub_180134398((volatile signed __int32 **)(a1 + 304));
  sub_180351D20((DirectUI::ElementProvider *)a1);
}
