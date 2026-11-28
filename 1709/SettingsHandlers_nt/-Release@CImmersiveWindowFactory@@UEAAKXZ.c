/*
 * XREFs of ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x1801E3410
 * Callers:
 *     ?Release@CImmersiveWindowFactory@@W7EAAKXZ @ 0x180043180 (-Release@CImmersiveWindowFactory@@W7EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WDI@EAAKXZ @ 0x180043190 (-Release@CImmersiveWindowFactory@@WDI@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WFI@EAAKXZ @ 0x1800431A0 (-Release@CImmersiveWindowFactory@@WFI@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WGA@EAAKXZ @ 0x1800431B0 (-Release@CImmersiveWindowFactory@@WGA@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WMA@EAAKXZ @ 0x1800431C0 (-Release@CImmersiveWindowFactory@@WMA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CImmersiveWindowFactory::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release(this);
}
