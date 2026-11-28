/*
 * XREFs of ?Release@CObservableObjectFactory@@UEAAKXZ @ 0x1803664F0
 * Callers:
 *     ?Release@CObservableObjectFactory@@W7EAAKXZ @ 0x18011A850 (-Release@CObservableObjectFactory@@W7EAAKXZ.c)
 *     ?Release@CObservableObjectFactory@@WBA@EAAKXZ @ 0x18011A860 (-Release@CObservableObjectFactory@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableObjectFactory::Release(__int64 this)
{
  return Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(this);
}
