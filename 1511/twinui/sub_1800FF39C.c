/*
 * XREFs of sub_1800FF39C @ 0x1800FF39C
 * Callers:
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_18009AAD0 @ 0x18009AAD0 (sub_18009AAD0.c)
 *     sub_1802762BC @ 0x1802762BC (sub_1802762BC.c)
 * Callees:
 *     sub_180076E80 @ 0x180076E80 (sub_180076E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FF39C(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 result; // rax

  sub_180076E80(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)v3 = &off_1805EEEC8;
  *(_QWORD *)(v3 + 16) = &off_1805EEDA0;
  *(_QWORD *)(v3 + 24) = off_1805EE928;
  *(_DWORD *)(v3 + 572) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_DWORD *)(a1 + 600) = 0;
  *(_QWORD *)a1 = off_1805F9E80;
  *(_QWORD *)(a1 + 16) = off_1805F9D98;
  *(_QWORD *)(a1 + 24) = off_1805EE928;
  result = a1;
  *(_QWORD *)(a1 + 608) = 0LL;
  return result;
}
