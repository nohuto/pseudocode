/*
 * XREFs of sub_1803D56E0 @ 0x1803D56E0
 * Callers:
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_8b695f9820225e821433c25f6ed27cb8_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$task@_N@Concurrency@@_N@std@@@2@V?$task@_N@Concurrency@@_N@std@@UEAA@XZ_5 @ 0x1803D5950 (--1-$_Func_impl@U-$_Callable_obj@V_lambda_8b695f9820225e821433c25f6ed27cb8_@@$0A@@s_ea_1803D5950.c)
 *     sub_1803D9CB0 @ 0x1803D9CB0 (sub_1803D9CB0.c)
 *     sub_1803DA034 @ 0x1803DA034 (sub_1803DA034.c)
 * Callees:
 *     sub_180101BA8 @ 0x180101BA8 (sub_180101BA8.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

__int64 __fastcall sub_1803D56E0(_QWORD *a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rcx
  volatile signed __int32 *v4; // rcx

  result = sub_180101BA8(a1 + 5);
  v3 = (volatile signed __int32 *)a1[4];
  if ( v3 )
    result = sub_18011F294(v3);
  v4 = (volatile signed __int32 *)a1[2];
  if ( v4 )
    return sub_18011F294(v4);
  return result;
}
