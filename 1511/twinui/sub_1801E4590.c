/*
 * XREFs of sub_1801E4590 @ 0x1801E4590
 * Callers:
 *     sub_18053D208 @ 0x18053D208 (sub_18053D208.c)
 *     sub_18053D380 @ 0x18053D380 (sub_18053D380.c)
 *     sub_18053D420 @ 0x18053D420 (sub_18053D420.c)
 *     sub_18054C290 @ 0x18054C290 (sub_18054C290.c)
 *     sub_18055E5E0 @ 0x18055E5E0 (sub_18055E5E0.c)
 *     sub_18055E9FC @ 0x18055E9FC (sub_18055E9FC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E4590(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
  return result;
}
