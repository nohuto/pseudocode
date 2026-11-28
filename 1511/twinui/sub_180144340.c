/*
 * XREFs of sub_180144340 @ 0x180144340
 * Callers:
 *     sub_1800AE8F0 @ 0x1800AE8F0 (sub_1800AE8F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180144340(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_180618AE8;
  *(_QWORD *)(a1 + 16) = off_180618A28;
  *(_QWORD *)(a1 + 24) = off_1806189F8;
  *(_QWORD *)(a1 + 32) = off_1806189D8;
  *(_QWORD *)(a1 + 40) = off_1806189B8;
  *(_QWORD *)(a1 + 48) = off_180618978;
  *(_QWORD *)(a1 + 56) = off_180618928;
  *(_QWORD *)(a1 + 64) = off_180618900;
  *(_DWORD *)(a1 + 76) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
