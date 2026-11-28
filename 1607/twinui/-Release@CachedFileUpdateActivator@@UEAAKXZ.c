/*
 * XREFs of ?Release@CachedFileUpdateActivator@@UEAAKXZ @ 0x1804A5B00
 * Callers:
 *     ?Release@CachedFileUpdateActivator@@WCI@EAAKXZ @ 0x1801E73D0 (-Release@CachedFileUpdateActivator@@WCI@EAAKXZ.c)
 *     ?Release@CachedFileUpdateActivator@@WBA@EAAKXZ @ 0x1801E9580 (-Release@CachedFileUpdateActivator@@WBA@EAAKXZ.c)
 *     ?Release@CachedFileUpdateActivator@@WBI@EAAKXZ @ 0x1801E9590 (-Release@CachedFileUpdateActivator@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CachedFileUpdateActivator::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
           this,
           a2);
}
