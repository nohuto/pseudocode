/*
 * XREFs of sub_18049F6C0 @ 0x18049F6C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049F6C0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  result = 0LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 24LL))(*(_QWORD *)(a1 + 24), a2);
  return result;
}
