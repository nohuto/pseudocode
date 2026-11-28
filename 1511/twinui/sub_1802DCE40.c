/*
 * XREFs of sub_1802DCE40 @ 0x1802DCE40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DCE40(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v4; // r14
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 216);
  if ( !v4 || !*(_QWORD *)(a1 + 152) )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(*(_QWORD *)v4 + 528LL))(
             *(_QWORD *)(a1 + 216),
             a2,
             &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 152) + 120LL))(
             *(_QWORD *)(a1 + 152),
             v7,
             a3);
  return result;
}
