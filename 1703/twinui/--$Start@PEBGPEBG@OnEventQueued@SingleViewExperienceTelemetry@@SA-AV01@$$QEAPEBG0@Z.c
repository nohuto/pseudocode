/*
 * XREFs of ??$Start@PEBGPEBG@OnEventQueued@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0@Z @ 0x180090AF0
 * Callers:
 *     ?OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048440 (-OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Ex.c)
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180090F0C (--0-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@OnEventQueued@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x18009310C (-StartActivity@OnEventQueued@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z.c)
 */

SingleViewExperienceTelemetry::OnEventQueued *__fastcall SingleViewExperienceTelemetry::OnEventQueued::Start<unsigned short const *,unsigned short const *>(
        SingleViewExperienceTelemetry::OnEventQueued *result,
        const wchar_t **<args_0>,
        const wchar_t **<args_1>)
{
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "OnEventQueued",
    (bool)<args_1>);
  result->__vftable = (SingleViewExperienceTelemetry::OnEventQueued_vtbl *)SingleViewExperienceTelemetry::OnEventQueued::`vftable';
  SingleViewExperienceTelemetry::OnEventQueued::StartActivity(result, *<args_0>, *<args_1>);
  return result;
}
