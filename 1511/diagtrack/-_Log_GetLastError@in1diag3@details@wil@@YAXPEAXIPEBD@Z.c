/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B85C0
 * Callers:
 *     _lambda_88956f606374e10c891f8b77558030c3_::operator() @ 0x180006AA0 (_lambda_88956f606374e10c891f8b77558030c3_--operator().c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     _lambda_cd33e02e899e12d52052c3146b0d84b7_::operator() @ 0x1800B7774 (_lambda_cd33e02e899e12d52052c3146b0d84b7_--operator().c)
 *     _lambda_c82786e836fc9a30239d50a0007e5a77_::operator() @ 0x1800B9FAC (_lambda_c82786e836fc9a30239d50a0007e5a77_--operator().c)
 *     _lambda_cc36d4996b70b6c0c33330b1d317db03_::operator() @ 0x1800BA0F8 (_lambda_cc36d4996b70b6c0c33330b1d317db03_--operator().c)
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 *     _lambda_8de9cee4c88163380f77fd39abc27bbb_::operator() @ 0x1800C03F8 (_lambda_8de9cee4c88163380f77fd39abc27bbb_--operator().c)
 *     ?WnfSoftLandingRulesUpdatedCallback@CScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800C08B0 (-WnfSoftLandingRulesUpdatedCallback@CScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@.c)
 *     ?WnfSystemPolicyChangedCallback@CScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800C08F0 (-WnfSystemPolicyChangedCallback@CScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPE.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2a50b689f797328fe7fac136f1b661c1_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x1800C09D0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_2a50b689f797328fe7fac136f1b661c1_@@$0A@@std@@V-.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_84f9835a9830bd85bd40969756cf8061_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x1800C0A70 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_84f9835a9830bd85bd40969756cf8061_@@$0A@@std@@V-.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_9a0b936ef334a9689f86b046152dc696_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x1800C0B00 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_9a0b936ef334a9689f86b046152dc696_@@$0A@@std@@V-.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x1800B8228 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, a4, v4, retaddr, 3);
}
