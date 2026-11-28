/*
 * XREFs of sub_1802D341C @ 0x1802D341C
 * Callers:
 *     sub_1802D3510 @ 0x1802D3510 (sub_1802D3510.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

__int64 __fastcall sub_1802D341C(__int64 a1)
{
  *(_QWORD *)a1 = &off_18066EFB8;
  *(_QWORD *)(a1 + 8) = off_18066EF78;
  *(_QWORD *)(a1 + 16) = off_18066EF98;
  *(_QWORD *)(a1 + 24) = off_18066F050;
  *(_QWORD *)(a1 + 104) = off_18066F078;
  *(_QWORD *)(a1 + 112) = off_18066F010;
  *(_QWORD *)(a1 + 120) = off_18066F030;
  *(_QWORD *)(a1 + 128) = off_18066EF50;
  sub_1800C57DC(a1 + 160);
  *(_DWORD *)(a1 + 148) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 136));
  return sub_1800437A0(a1);
}
