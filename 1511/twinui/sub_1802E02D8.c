/*
 * XREFs of sub_1802E02D8 @ 0x1802E02D8
 * Callers:
 *     sub_1802E0338 @ 0x1802E0338 (sub_1802E0338.c)
 *     sub_1802E6B0C @ 0x1802E6B0C (sub_1802E6B0C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802E02D8(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180671218;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
