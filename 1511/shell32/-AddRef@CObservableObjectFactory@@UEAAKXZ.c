/*
 * XREFs of ?AddRef@CObservableObjectFactory@@UEAAKXZ @ 0x1803D7980
 * Callers:
 *     ?AddRef@CObservableObjectFactory@@W7EAAKXZ @ 0x18017E8E0 (-AddRef@CObservableObjectFactory@@W7EAAKXZ.c)
 *     ?AddRef@CApplicationUsageProvider@@WBA@EAAKXZ @ 0x18017E8F0 (-AddRef@CApplicationUsageProvider@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableObjectFactory::AddRef(__int64 this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationUsageStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(this);
}
