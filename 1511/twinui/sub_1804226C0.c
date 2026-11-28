/*
 * XREFs of sub_1804226C0 @ 0x1804226C0
 * Callers:
 *     sub_180421698 @ 0x180421698 (sub_180421698.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804226C0(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rdi

  result = 0LL;
  *a2 = 0;
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)v3 + 56LL))(*(_QWORD *)(a1 + 40), a2);
  return result;
}
