/*
 * XREFs of sub_1800D08B0 @ 0x1800D08B0
 * Callers:
 *     sub_1800D00F0 @ 0x1800D00F0 (sub_1800D00F0.c)
 *     sub_1800D0978 @ 0x1800D0978 (sub_1800D0978.c)
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_8b695f9820225e821433c25f6ed27cb8_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$task@_N@Concurrency@@_N@std@@@2@V?$task@_N@Concurrency@@_N@std@@UEAA@XZ_1 @ 0x1800D24A0 (--1-$_Func_impl@U-$_Callable_obj@V_lambda_8b695f9820225e821433c25f6ed27cb8_@@$0A@@s_ea_1800D24A0.c)
 *     sub_1800D2728 @ 0x1800D2728 (sub_1800D2728.c)
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 *     sub_180177280 @ 0x180177280 (sub_180177280.c)
 *     sub_1802B01B8 @ 0x1802B01B8 (sub_1802B01B8.c)
 *     sub_1805CA994 @ 0x1805CA994 (sub_1805CA994.c)
 * Callees:
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D08B0(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1800CE370 )
      return sub_1800CE370(v1);
    else
      return v3(v1);
  }
  return result;
}
