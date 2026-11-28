/*
 * XREFs of sub_180209C04 @ 0x180209C04
 * Callers:
 *     sub_1802083E0 @ 0x1802083E0 (sub_1802083E0.c)
 *     sub_1802AE9FC @ 0x1802AE9FC (sub_1802AE9FC.c)
 *     sub_180576954 @ 0x180576954 (sub_180576954.c)
 * Callees:
 *     sub_1802094DC @ 0x1802094DC (sub_1802094DC.c)
 */

__int64 __fastcall sub_180209C04(__int64 a1)
{
  sub_1802094DC(a1);
  *(_QWORD *)a1 = &off_180661990;
  *(_QWORD *)(a1 + 32) = off_1806A05C8;
  *(_QWORD *)(a1 + 40) = off_180661968;
  *(_QWORD *)(a1 + 48) = off_180661930;
  *(_QWORD *)(a1 + 56) = off_1806A0660;
  *(_QWORD *)(a1 + 64) = off_180661910;
  *(_QWORD *)(a1 + 72) = off_1806A05E8;
  *(_QWORD *)(a1 + 80) = off_1806618F0;
  *(_QWORD *)(a1 + 88) = off_1806A0680;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return a1;
}
