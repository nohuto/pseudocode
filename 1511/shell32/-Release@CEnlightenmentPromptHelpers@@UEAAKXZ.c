/*
 * XREFs of ?Release@CEnlightenmentPromptHelpers@@UEAAKXZ @ 0x1803D80F0
 * Callers:
 *     ?Release@CObservableObjectFactory@@WBA@EAAKXZ @ 0x18017E820 (-Release@CObservableObjectFactory@@WBA@EAAKXZ.c)
 *     ?Release@CEnlightenmentPromptHelpers@@W7EAAKXZ @ 0x18017E9E0 (-Release@CEnlightenmentPromptHelpers@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CEnlightenmentPromptHelpers::Release(__int64 this)
{
  return Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(this);
}
