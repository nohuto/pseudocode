/*
 * XREFs of sub_1804E0BF0 @ 0x1804E0BF0
 * Callers:
 *     sub_1804E0C30 @ 0x1804E0C30 (sub_1804E0C30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E0BF0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 328LL))(*(_QWORD *)(a1 + 56));
  return result;
}
