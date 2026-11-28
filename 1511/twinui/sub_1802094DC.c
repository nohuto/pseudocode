/*
 * XREFs of sub_1802094DC @ 0x1802094DC
 * Callers:
 *     sub_180209C04 @ 0x180209C04 (sub_180209C04.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112954 @ 0x180112954 (sub_180112954.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802094DC(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112954(a1);
  sub_1800968B0((_QWORD *)(a1 + 88));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180661990;
  *(_QWORD *)(a1 + 32) = off_1806613F8;
  *(_QWORD *)(a1 + 40) = off_180661418;
  *(_QWORD *)(a1 + 48) = off_1806613A0;
  *(_QWORD *)(a1 + 56) = off_1806613D8;
  *(_QWORD *)(a1 + 64) = off_180661360;
  *(_QWORD *)(a1 + 72) = off_180661380;
  *(_QWORD *)(a1 + 80) = off_180661340;
  *(_QWORD *)(a1 + 88) = off_1806A0680;
  *(_DWORD *)(a1 + 116) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
