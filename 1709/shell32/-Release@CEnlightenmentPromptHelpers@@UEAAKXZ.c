/*
 * XREFs of ?Release@CEnlightenmentPromptHelpers@@UEAAKXZ @ 0x18036C380
 * Callers:
 *     ?Release@ApplicationDefaultCategoriesImpl@@W7EAAKXZ @ 0x180115FE0 (-Release@ApplicationDefaultCategoriesImpl@@W7EAAKXZ.c)
 *     ?Release@CEnlightenmentPromptHelpers@@WBA@EAAKXZ @ 0x180115FF0 (-Release@CEnlightenmentPromptHelpers@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CEnlightenmentPromptHelpers::Release(__int64 this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IEnlightenmentPromptStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(this);
}
