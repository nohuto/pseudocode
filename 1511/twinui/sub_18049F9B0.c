/*
 * XREFs of sub_18049F9B0 @ 0x18049F9B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049F9B0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rdi
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 24);
  result = 0LL;
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v4 + 48LL))(
             *(_QWORD *)(a1 + 24),
             a2,
             a3,
             a4);
  return result;
}
