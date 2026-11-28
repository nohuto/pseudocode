/*
 * XREFs of sub_18014567C @ 0x18014567C
 * Callers:
 *     sub_18008A084 @ 0x18008A084 (sub_18008A084.c)
 *     sub_18008A428 @ 0x18008A428 (sub_18008A428.c)
 *     sub_18008AB90 @ 0x18008AB90 (sub_18008AB90.c)
 * Callees:
 *     sub_180081150 @ 0x180081150 (sub_180081150.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18014567C(__int64 *a1)
{
  __int64 (__fastcall *v1)(__int64); // rdi

  v1 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a1 + 56LL);
  if ( v1 == sub_180081150 )
    return sub_180081150(*a1);
  else
    return v1(*a1);
}
