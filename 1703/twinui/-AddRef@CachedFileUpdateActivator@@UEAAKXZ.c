/*
 * XREFs of ?AddRef@CachedFileUpdateActivator@@UEAAKXZ @ 0x1803BE2A0
 * Callers:
 *     ?AddRef@CAppInstanceFolder@@WBA@EAAKXZ @ 0x180133F20 (-AddRef@CAppInstanceFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CachedFileUpdateActivator@@WBI@EAAKXZ @ 0x180133F30 (-AddRef@CachedFileUpdateActivator@@WBI@EAAKXZ.c)
 *     ?AddRef@CachedFileUpdateActivator@@WCI@EAAKXZ @ 0x180136040 (-AddRef@CachedFileUpdateActivator@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CachedFileUpdateActivator::AddRef(CachedFileUpdateActivator *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
}
