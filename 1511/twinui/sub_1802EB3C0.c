/*
 * XREFs of sub_1802EB3C0 @ 0x1802EB3C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802EB3C0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 40);
  result = 0LL;
  *(_DWORD *)(a1 + 96) = a2;
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 88LL))(v2, a2);
  return result;
}
