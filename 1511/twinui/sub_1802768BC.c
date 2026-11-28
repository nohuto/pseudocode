/*
 * XREFs of sub_1802768BC @ 0x1802768BC
 * Callers:
 *     sub_1802769EC @ 0x1802769EC (sub_1802769EC.c)
 * Callees:
 *     sub_180076E80 @ 0x180076E80 (sub_180076E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802768BC(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx

  sub_180076E80(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)(v3 + 568) = &off_180657FF8;
  *(_QWORD *)v3 = off_1806699F8;
  *(_QWORD *)(v3 + 16) = off_1806698C0;
  *(_QWORD *)(v3 + 24) = off_180669B20;
  *(_QWORD *)(v3 + 568) = off_1806699A8;
  *(_DWORD *)(v3 + 580) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
