/*
 * XREFs of ??1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ @ 0x18017DF24
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18018040C (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     _HostedApplicationExperienceManager::HandleViewDestroyed_::_1_::dtor$0 @ 0x180180678 (_HostedApplicationExperienceManager--HandleViewDestroyed_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18017F7D4 (-Destroy@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall ApplicationHostTelemetry::HandleViewDestroyed::~HandleViewDestroyed(
        ApplicationHostTelemetry::HandleViewDestroyed *this)
{
  this->__vftable = (ApplicationHostTelemetry::HandleViewDestroyed_vtbl *)ApplicationHostTelemetry::HandleViewDestroyed::`vftable';
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
