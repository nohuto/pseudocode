/*
 * XREFs of sub_180280C20 @ 0x180280C20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180280C20(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 40);
  result = 0LL;
  if ( v3 )
  {
    if ( !a3 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v3 + 64LL))(*(_QWORD *)(a1 + 40), a2);
  }
  return result;
}
