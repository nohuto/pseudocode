/*
 * XREFs of ?Release@CPlayToTarget@@UEAAKXZ @ 0x1803FEA80
 * Callers:
 *     ?Release@CPlayToTarget@@W7EAAKXZ @ 0x180137170 (-Release@CPlayToTarget@@W7EAAKXZ.c)
 *     ?Release@CPlayToTarget@@WCA@EAAKXZ @ 0x180137180 (-Release@CPlayToTarget@@WCA@EAAKXZ.c)
 *     ?Release@CPlayToTarget@@WCI@EAAKXZ @ 0x180137190 (-Release@CPlayToTarget@@WCI@EAAKXZ.c)
 *     ?Release@CPlayToTarget@@WDA@EAAKXZ @ 0x1801371A0 (-Release@CPlayToTarget@@WDA@EAAKXZ.c)
 *     ?Release@CPlayToTarget@@WDI@EAAKXZ @ 0x1801371B0 (-Release@CPlayToTarget@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPlayToTarget::Release(CPlayToTarget *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(this);
}
