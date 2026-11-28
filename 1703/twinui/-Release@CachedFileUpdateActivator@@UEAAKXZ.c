/*
 * XREFs of ?Release@CachedFileUpdateActivator@@UEAAKXZ @ 0x180379100
 * Callers:
 *     ?Release@CachedFileUpdateActivator@@WBI@EAAKXZ @ 0x180134210 (-Release@CachedFileUpdateActivator@@WBI@EAAKXZ.c)
 *     ?Release@CachedFileUpdateActivator@@WCI@EAAKXZ @ 0x180134220 (-Release@CachedFileUpdateActivator@@WCI@EAAKXZ.c)
 *     ?Release@CachedFileUpdateActivator@@WBA@EAAKXZ @ 0x180136070 (-Release@CachedFileUpdateActivator@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CachedFileUpdateActivator::Release(CachedFileUpdateActivator *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
}
