/*
 * XREFs of sub_180467B60 @ 0x180467B60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180467B60(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rdi

  result = 0LL;
  *a2 = 0;
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)v3 + 24LL))(*(_QWORD *)(a1 + 40), a2);
  return result;
}
