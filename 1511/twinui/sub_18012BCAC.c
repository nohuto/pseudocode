/*
 * XREFs of sub_18012BCAC @ 0x18012BCAC
 * Callers:
 *     sub_18012B904 @ 0x18012B904 (sub_18012B904.c)
 *     sub_1802760AC @ 0x1802760AC (sub_1802760AC.c)
 * Callees:
 *     sub_180076E80 @ 0x180076E80 (sub_180076E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012BCAC(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx

  sub_180076E80(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)v3 = &off_1805EEEC8;
  *(_QWORD *)(v3 + 16) = &off_1805EEDA0;
  *(_QWORD *)(v3 + 24) = off_1805EE928;
  *(_DWORD *)(v3 + 572) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
