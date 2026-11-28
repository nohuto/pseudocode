/*
 * XREFs of ?AddRef@CObservableObjectFactory@@UEAAKXZ @ 0x180362F10
 * Callers:
 *     ?AddRef@CObservableObjectFactory@@W7EAAKXZ @ 0x180119E80 (-AddRef@CObservableObjectFactory@@W7EAAKXZ.c)
 *     ?AddRef@CObservableObjectFactory@@WBA@EAAKXZ @ 0x180119E90 (-AddRef@CObservableObjectFactory@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableObjectFactory::AddRef(__int64 this)
{
  return Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::AddRef(this);
}
