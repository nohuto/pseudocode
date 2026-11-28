/*
 * XREFs of ??1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x180508374
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x18050EDF0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180508AA8 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall SoftLandingTelemetry::WithdrawCreative::~WithdrawCreative(SoftLandingTelemetry::WithdrawCreative *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::WithdrawCreative::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
