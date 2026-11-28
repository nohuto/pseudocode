/*
 * XREFs of sub_1800F73B4 @ 0x1800F73B4
 * Callers:
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 *     sub_180224110 @ 0x180224110 (sub_180224110.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F73B4(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  *a2 = 0LL;
  v2 = *(_QWORD *)(a1 + 112);
  result = 2147947423LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v2 + 24LL))(*(_QWORD *)(a1 + 112), a2);
  return result;
}
