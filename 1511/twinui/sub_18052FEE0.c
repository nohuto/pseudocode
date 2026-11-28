/*
 * XREFs of sub_18052FEE0 @ 0x18052FEE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052FEE0(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_QWORD *)(a1 + 72) )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 72))(*(_QWORD *)(a1 + 72), a2, a3);
  else
    return 2147943568LL;
}
