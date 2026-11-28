/*
 * XREFs of ??$Start@$$V@PinListGetSettingsCollection@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD044
 * Callers:
 *     ?GetSettingsCollection@CPinList@DataModel@SystemSettings@@MEAAJXZ @ 0x180207B10 (-GetSettingsCollection@CPinList@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD978 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@PinListGetSettingsCollection@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F154 (-StartActivity@PinListGetSettingsCollection@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::PinListGetSettingsCollection *__fastcall SignInOptionsPageTelemetry::PinListGetSettingsCollection::Start<>(
        SignInOptionsPageTelemetry::PinListGetSettingsCollection *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinListGetSettingsCollection::`vftable';
  SignInOptionsPageTelemetry::PinListGetSettingsCollection::StartActivity(this);
  return this;
}
