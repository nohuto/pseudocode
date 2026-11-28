/*
 * XREFs of ??4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18042DD70
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x18042DEB0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18042DAC0 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param_ea_18042DAC0.c)
 *     ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x18042DC54 (--1PresentCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18042DCA4 (--4-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 */

SoftLandingTelemetry::PresentCreative *__fastcall SoftLandingTelemetry::PresentCreative::operator=(
        SoftLandingTelemetry::PresentCreative *this,
        SoftLandingTelemetry::PresentCreative *other)
{
  SoftLandingTelemetry::PresentCreative localActivity; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &localActivity,
    this,
    this->m_callbackHolder.m_threadId != 0);
  localActivity.__vftable = (SoftLandingTelemetry::PresentCreative_vtbl *)SoftLandingTelemetry::PresentCreative::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(this, other);
  SoftLandingTelemetry::PresentCreative::~PresentCreative(&localActivity);
  return this;
}
