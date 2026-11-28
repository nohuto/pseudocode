/*
 * XREFs of ?AddRef@CachedFileUpdateActivator@@UEAAKXZ @ 0x1804A5690
 * Callers:
 *     ?AddRef@CAppInstanceFolder@@WBA@EAAKXZ @ 0x1801E9530 (-AddRef@CAppInstanceFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CachedFileUpdateActivator@@WBI@EAAKXZ @ 0x1801E9540 (-AddRef@CachedFileUpdateActivator@@WBI@EAAKXZ.c)
 *     ?AddRef@CachedFileUpdateActivator@@WCI@EAAKXZ @ 0x1801E9550 (-AddRef@CachedFileUpdateActivator@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CachedFileUpdateActivator::AddRef(CachedFileUpdateActivator *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IObjectWithOpenWithFlags,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(this);
}
