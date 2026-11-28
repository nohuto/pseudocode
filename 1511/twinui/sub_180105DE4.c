/*
 * XREFs of sub_180105DE4 @ 0x180105DE4
 * Callers:
 *     sub_180104D80 @ 0x180104D80 (sub_180104D80.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112954 @ 0x180112954 (sub_180112954.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180105DE4(__int64 a1)
{
  __int64 v2; // rsi

  sub_1800968B0((_QWORD *)a1);
  sub_180112954(a1 + 24);
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 64) = &off_180658298;
  *(_QWORD *)(a1 + 88) = &off_180657FF8;
  *(_QWORD *)a1 = off_18060AD98;
  *(_QWORD *)(a1 + 24) = off_18060AC08;
  *(_QWORD *)(a1 + 56) = off_18060AD78;
  *(_QWORD *)(a1 + 64) = off_18060AD10;
  *(_QWORD *)(a1 + 72) = off_18060ACE8;
  *(_QWORD *)(a1 + 80) = off_18060ACA8;
  *(_QWORD *)(a1 + 88) = off_18060AC80;
  *(_DWORD *)(a1 + 100) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
