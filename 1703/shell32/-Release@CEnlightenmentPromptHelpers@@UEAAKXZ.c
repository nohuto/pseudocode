/*
 * XREFs of ?Release@CEnlightenmentPromptHelpers@@UEAAKXZ @ 0x18036D5F0
 * Callers:
 *     ?Release@CObservableObjectFactory@@WBA@EAAKXZ @ 0x18011A150 (-Release@CObservableObjectFactory@@WBA@EAAKXZ.c)
 *     ?Release@ApplicationDefaultCategoriesImpl@@W7EAAKXZ @ 0x18011A1A0 (-Release@ApplicationDefaultCategoriesImpl@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CEnlightenmentPromptHelpers::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
