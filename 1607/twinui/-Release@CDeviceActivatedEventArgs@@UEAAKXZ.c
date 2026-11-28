/*
 * XREFs of ?Release@CDeviceActivatedEventArgs@@UEAAKXZ @ 0x1802E0B70
 * Callers:
 *     ?Release@CDeviceActivatedEventArgs@@W7EAAKXZ @ 0x1801DE020 (-Release@CDeviceActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ @ 0x1801DE030 (-Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ @ 0x1801DE040 (-Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ @ 0x1801DE050 (-Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WCI@EAAKXZ @ 0x1801DE060 (-Release@CDeviceActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WGI@EAAKXZ @ 0x1801DE070 (-Release@CDeviceActivatedEventArgs@@WGI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WHA@EAAKXZ @ 0x1801DE080 (-Release@CDeviceActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WHI@EAAKXZ @ 0x1801DE090 (-Release@CDeviceActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WIA@EAAKXZ @ 0x1801DE0A0 (-Release@CDeviceActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WLA@EAAKXZ @ 0x1801DE0B0 (-Release@CDeviceActivatedEventArgs@@WLA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WLI@EAAKXZ @ 0x1801DE0C0 (-Release@CDeviceActivatedEventArgs@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDeviceActivatedEventArgs::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithViewIdBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
