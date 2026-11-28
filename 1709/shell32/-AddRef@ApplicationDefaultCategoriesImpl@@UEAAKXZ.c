/*
 * XREFs of ?AddRef@ApplicationDefaultCategoriesImpl@@UEAAKXZ @ 0x18036B2E0
 * Callers:
 *     ?AddRef@CApplicationUsageProvider@@WBA@EAAKXZ @ 0x18011A8A0 (-AddRef@CApplicationUsageProvider@@WBA@EAAKXZ.c)
 *     ?AddRef@ApplicationDefaultCategoriesImpl@@W7EAAKXZ @ 0x18011A990 (-AddRef@ApplicationDefaultCategoriesImpl@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApplicationDefaultCategoriesImpl::AddRef(__int64 this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationUsageStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(this);
}
