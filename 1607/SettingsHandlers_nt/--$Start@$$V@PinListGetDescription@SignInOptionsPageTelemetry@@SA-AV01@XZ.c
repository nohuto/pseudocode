/*
 * XREFs of ??$Start@$$V@PinListGetDescription@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD00C
 * Callers:
 *     ?get_Description@CPinList@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021A150 (-get_Description@CPinList@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD978 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@PinListGetDescription@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F090 (-StartActivity@PinListGetDescription@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::PinListGetDescription *__fastcall SignInOptionsPageTelemetry::PinListGetDescription::Start<>(
        SignInOptionsPageTelemetry::PinListGetDescription *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinListGetDescription::`vftable';
  SignInOptionsPageTelemetry::PinListGetDescription::StartActivity(this);
  return this;
}
