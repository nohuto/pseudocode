/*
 * XREFs of sub_1803D5668 @ 0x1803D5668
 * Callers:
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_8b695f9820225e821433c25f6ed27cb8_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$task@_N@Concurrency@@_N@std@@@2@V?$task@_N@Concurrency@@_N@std@@UEAA@XZ_4 @ 0x1803D591C (--1-$_Func_impl@U-$_Callable_obj@V_lambda_8b695f9820225e821433c25f6ed27cb8_@@$0A@@s_ea_1803D591C.c)
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_8b695f9820225e821433c25f6ed27cb8_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$task@_N@Concurrency@@_N@std@@@2@V?$task@_N@Concurrency@@_N@std@@UEAA@XZ_7 @ 0x1803D59B8 (--1-$_Func_impl@U-$_Callable_obj@V_lambda_8b695f9820225e821433c25f6ed27cb8_@@$0A@@s_ea_1803D59B8.c)
 *     sub_1803D92A0 @ 0x1803D92A0 (sub_1803D92A0.c)
 *     sub_1803D9662 @ 0x1803D9662 (sub_1803D9662.c)
 *     sub_1803D96B0 @ 0x1803D96B0 (sub_1803D96B0.c)
 *     sub_1803D9C5A @ 0x1803D9C5A (sub_1803D9C5A.c)
 * Callees:
 *     sub_180101BA8 @ 0x180101BA8 (sub_180101BA8.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

__int64 __fastcall sub_1803D5668(__int64 a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rcx
  volatile signed __int32 *v4; // rcx

  sub_180101BA8((__int64 *)(a1 + 48));
  result = sub_18010C694((volatile signed __int64 **)(a1 + 40));
  v3 = *(volatile signed __int32 **)(a1 + 32);
  if ( v3 )
    result = sub_18011F294(v3);
  v4 = *(volatile signed __int32 **)(a1 + 16);
  if ( v4 )
    return sub_18011F294(v4);
  return result;
}
