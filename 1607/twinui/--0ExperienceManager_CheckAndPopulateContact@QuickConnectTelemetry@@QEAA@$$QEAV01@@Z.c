/*
 * XREFs of ??0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@$$QEAV01@@Z @ 0x180368DC4
 * Callers:
 *     ??$?0V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@?$CTaskWrapper@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@Z @ 0x180367538 (--$-0V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@-$CTaskWrapper@V_lambda_258955e7fbcf9cf5f77188.c)
 *     ??$?0V_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_@@@?$CTaskWrapper@V_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_@@@Z @ 0x1803675AC (--$-0V_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_@@@-$CTaskWrapper@V_lambda_a48ff2bca93f690e3ef334.c)
 * Callees:
 *     ??0?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180368A60 (--0-$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

struct wil::details::IFailureCallback *__fastcall QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::ExperienceManager_CheckAndPopulateContact(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    a2,
    *(_DWORD *)(a2 + 32) != 0);
  *(_QWORD *)a1 = &QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::`vftable';
  return a1;
}
