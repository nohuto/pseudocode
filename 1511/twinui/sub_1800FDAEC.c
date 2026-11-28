/*
 * XREFs of sub_1800FDAEC @ 0x1800FDAEC
 * Callers:
 *     sub_1800FD950 @ 0x1800FD950 (sub_1800FD950.c)
 *     sub_1800FD9FC @ 0x1800FD9FC (sub_1800FD9FC.c)
 * Callees:
 *     sub_1800FDB40 @ 0x1800FDB40 (sub_1800FDB40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FDAEC(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1800FDB40 )
      return sub_1800FDB40(v1);
    else
      return v3(v1);
  }
  return result;
}
