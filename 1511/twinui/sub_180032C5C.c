/*
 * XREFs of sub_180032C5C @ 0x180032C5C
 * Callers:
 *     sub_180030C98 @ 0x180030C98 (sub_180030C98.c)
 * Callees:
 *     sub_18002DBC0 @ 0x18002DBC0 (sub_18002DBC0.c)
 *     sub_18002E010 @ 0x18002E010 (sub_18002E010.c)
 *     sub_18012BE0C @ 0x18012BE0C (sub_18012BE0C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180032C5C(__int64 a1)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64); // rdi

  sub_18012BE0C(*(_QWORD *)(a1 + 8) + 56LL);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 96LL);
  if ( v3 == sub_18002E010 )
    return sub_18002E010(v2);
  if ( v3 == sub_18002DBC0 )
    return sub_18002DBC0(v2);
  return v3(v2);
}
