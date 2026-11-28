/*
 * XREFs of sub_180144230 @ 0x180144230
 * Callers:
 *     sub_1800E19C4 @ 0x1800E19C4 (sub_1800E19C4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180144230(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 16) = &off_18060BB20;
  *(_QWORD *)(a1 + 24) = &off_18060BA70;
  *(_QWORD *)(a1 + 72) = &off_180657FC0;
  *(_QWORD *)a1 = off_180606D30;
  *(_QWORD *)(a1 + 16) = off_180618898;
  *(_QWORD *)(a1 + 24) = off_180607AE0;
  *(_QWORD *)(a1 + 64) = off_180618850;
  *(_QWORD *)(a1 + 72) = off_180618830;
  *(_QWORD *)(a1 + 80) = off_180618810;
  *(_QWORD *)(a1 + 88) = off_1806187F0;
  *(_QWORD *)(a1 + 96) = off_1806187C8;
  *(_DWORD *)(a1 + 108) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
