/*
 * XREFs of ?AddRef@CObservableObjectFactory@@UEAAKXZ @ 0x1803FC8E0
 * Callers:
 *     ?AddRef@CApplicationUsageProvider@@WBA@EAAKXZ @ 0x1801BB190 (-AddRef@CApplicationUsageProvider@@WBA@EAAKXZ.c)
 *     ?AddRef@CObservableObjectFactory@@W7EAAKXZ @ 0x1801BBC30 (-AddRef@CObservableObjectFactory@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableObjectFactory::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationUsageStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
