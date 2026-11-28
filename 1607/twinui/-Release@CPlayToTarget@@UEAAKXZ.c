/*
 * XREFs of ?Release@CPlayToTarget@@UEAAKXZ @ 0x1804E74E0
 * Callers:
 *     ?Release@CPlayToTarget@@W7EAAKXZ @ 0x1801EA9E0 (-Release@CPlayToTarget@@W7EAAKXZ.c)
 *     ?Release@CPlayToTarget@@WCA@EAAKXZ @ 0x1801EA9F0 (-Release@CPlayToTarget@@WCA@EAAKXZ.c)
 *     ?Release@CPlayToTarget@@WCI@EAAKXZ @ 0x1801EAA00 (-Release@CPlayToTarget@@WCI@EAAKXZ.c)
 *     ?Release@CPlayToTarget@@WDA@EAAKXZ @ 0x1801EAA10 (-Release@CPlayToTarget@@WDA@EAAKXZ.c)
 *     ?Release@CPlayToTarget@@WDI@EAAKXZ @ 0x1801EAA20 (-Release@CPlayToTarget@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPlayToTarget::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
