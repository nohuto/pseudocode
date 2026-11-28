/*
 * XREFs of ??$Start@$$V@PinListInsertContainer@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD0B4
 * Callers:
 *     ?InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z @ 0x180208E88 (-InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD978 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@PinListInsertContainer@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F2DC (-StartActivity@PinListInsertContainer@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::PinListInsertContainer *__fastcall SignInOptionsPageTelemetry::PinListInsertContainer::Start<>(
        SignInOptionsPageTelemetry::PinListInsertContainer *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinListInsertContainer::`vftable';
  SignInOptionsPageTelemetry::PinListInsertContainer::StartActivity(this);
  return this;
}
