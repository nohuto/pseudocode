/*
 * XREFs of sub_1802D6B60 @ 0x1802D6B60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

unsigned __int64 __fastcall sub_1802D6B60(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  __int64 v4; // rsi
  unsigned int v5; // edi

  result = 0LL;
  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 216);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 496LL))(*(_QWORD *)(a1 + 216));
    result = __PAIR64__(v5, (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 384LL))(v4));
    *a2 = result;
  }
  return result;
}
