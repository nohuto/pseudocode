/*
 * XREFs of sub_180027040 @ 0x180027040
 * Callers:
 *     sub_18002555C @ 0x18002555C (sub_18002555C.c)
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180027040(__int64 a1, __int64 a2)
{
  if ( !*(_BYTE *)(a1 + 41) && !*(_BYTE *)(a1 + 77) )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 24) + 88LL))(a1 - 24, a2);
  return 0LL;
}
