/*
 * XREFs of ??1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ @ 0x1800FA420
 * Callers:
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800F9C34 (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     _CSoftLandingExperienceManager::Show_::_1_::dtor$0 @ 0x180141369 (_CSoftLandingExperienceManager--Show_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9F14 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall SoftLandingTelemetry::ShowViewExperience::~ShowViewExperience(
        SoftLandingTelemetry::ShowViewExperience *this)
{
  this->__vftable = (SoftLandingTelemetry::ShowViewExperience_vtbl *)SoftLandingTelemetry::ShowViewExperience::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
