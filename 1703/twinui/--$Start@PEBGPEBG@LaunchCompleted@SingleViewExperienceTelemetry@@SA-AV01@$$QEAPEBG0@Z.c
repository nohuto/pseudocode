/*
 * XREFs of ??$Start@PEBGPEBG@LaunchCompleted@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0@Z @ 0x1800BE584
 * Callers:
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ @ 0x1800475A4 (-LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180090F0C (--0-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@LaunchCompleted@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x1800BE72C (-StartActivity@LaunchCompleted@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z.c)
 */

SingleViewExperienceTelemetry::LaunchCompleted *__fastcall SingleViewExperienceTelemetry::LaunchCompleted::Start<unsigned short const *,unsigned short const *>(
        SingleViewExperienceTelemetry::LaunchCompleted *result,
        const wchar_t **<args_0>,
        const wchar_t **<args_1>)
{
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "LaunchCompleted",
    (bool)<args_1>);
  result->__vftable = (SingleViewExperienceTelemetry::LaunchCompleted_vtbl *)SingleViewExperienceTelemetry::LaunchCompleted::`vftable';
  SingleViewExperienceTelemetry::LaunchCompleted::StartActivity(result, *<args_0>, *<args_1>);
  return result;
}
