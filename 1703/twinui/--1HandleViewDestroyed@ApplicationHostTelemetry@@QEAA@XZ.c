/*
 * XREFs of ??1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ @ 0x180017BA8
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E4F8 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     _HostedApplicationExperienceManager::HandleViewDestroyed_::_1_::dtor$0 @ 0x18013ADC4 (_HostedApplicationExperienceManager--HandleViewDestroyed_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000DEEC (-Destroy@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall ApplicationHostTelemetry::HandleViewDestroyed::~HandleViewDestroyed(
        ApplicationHostTelemetry::HandleViewDestroyed *this)
{
  this->__vftable = (ApplicationHostTelemetry::HandleViewDestroyed_vtbl *)ApplicationHostTelemetry::HandleViewDestroyed::`vftable';
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
