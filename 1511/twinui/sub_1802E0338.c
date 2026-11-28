/*
 * XREFs of sub_1802E0338 @ 0x1802E0338
 * Callers:
 *     sub_1802E6BC0 @ 0x1802E6BC0 (sub_1802E6BC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E02D8 @ 0x1802E02D8 (sub_1802E02D8.c)
 */

__int64 __fastcall sub_1802E0338(__int64 a1, int a2, __int64 a3)
{
  sub_1802E02D8(a1);
  *(_DWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = off_1806712A0;
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  return a1;
}
