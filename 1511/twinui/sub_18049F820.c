/*
 * XREFs of sub_18049F820 @ 0x18049F820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049F820(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 24);
  result = 0LL;
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)v4 + 32LL))(
             *(_QWORD *)(a1 + 24),
             a2,
             a3,
             a4);
  return result;
}
