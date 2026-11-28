/*
 * XREFs of sub_18049F890 @ 0x18049F890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049F890(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, __int64 a6, int a7)
{
  __int64 v7; // rdi
  __int64 result; // rax

  v7 = *(_QWORD *)(a1 + 24);
  result = 0LL;
  if ( v7 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, __int64, int))(*(_QWORD *)v7 + 40LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  return result;
}
