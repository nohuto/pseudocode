/*
 * XREFs of ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180281AA0
 * Callers:
 *     ?Release@CImmersiveWindowFactory@@W7EAAKXZ @ 0x180043D50 (-Release@CImmersiveWindowFactory@@W7EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WCI@EAAKXZ @ 0x180043D60 (-Release@CImmersiveWindowFactory@@WCI@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WDA@EAAKXZ @ 0x180043D70 (-Release@CImmersiveWindowFactory@@WDA@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WDI@EAAKXZ @ 0x180043D80 (-Release@CImmersiveWindowFactory@@WDI@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WII@EAAKXZ @ 0x180043D90 (-Release@CImmersiveWindowFactory@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CImmersiveWindowFactory::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveWindowFactoryBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(this);
}
