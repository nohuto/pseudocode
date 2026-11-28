/*
 * XREFs of ?AddRef@CObservableObjectFactory@@UEAAKXZ @ 0x18036D950
 * Callers:
 *     ?AddRef@ApplicationDefaultCategoriesImpl@@W7EAAKXZ @ 0x180119690 (-AddRef@ApplicationDefaultCategoriesImpl@@W7EAAKXZ.c)
 *     ?AddRef@CApplicationUsageProvider@@WBA@EAAKXZ @ 0x18011A080 (-AddRef@CApplicationUsageProvider@@WBA@EAAKXZ.c)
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
