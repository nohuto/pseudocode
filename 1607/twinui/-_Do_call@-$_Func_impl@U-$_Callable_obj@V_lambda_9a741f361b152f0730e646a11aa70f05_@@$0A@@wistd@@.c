/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_9a741f361b152f0730e646a11aa70f05_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAXXZ @ 0x18051D360
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1801A2C90 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WNF_LM_APP_LICENSE_EVENT_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18051C750 (--$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WN.c)
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x18051CC78 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 */

void wistd::_Func_impl<wistd::_Callable_obj<_lambda_9a741f361b152f0730e646a11aa70f05_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call()
{
  __int64 v0; // rcx
  __int64 v1; // r9
  StoreFrontHelper *v2; // rcx
  int v3; // eax
  char v4[16]; // [rsp+30h] [rbp-338h] BYREF
  int v5[129]; // [rsp+40h] [rbp-328h] BYREF
  unsigned __int16 v6[129]; // [rsp+246h] [rbp-122h] BYREF
  unsigned int v7; // [rsp+348h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  StoreFrontHelperTelemetry::TraceLoggingInfo("In WnfCallback");
  wil::wnf_query_nothrow<_WNF_LM_APP_LICENSE_EVENT_DATA>(v0, v4, v5, v1);
  v3 = StoreFrontHelper::HandleWnf(v2, v5[0], (CallerIdentity *)v6, 0, v7);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x88,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (const char *)(unsigned int)v3);
}
