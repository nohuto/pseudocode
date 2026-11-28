/*
 * XREFs of ?Release@CDeviceActivatedEventArgs@@UEAAKXZ @ 0x1801DA750
 * Callers:
 *     ?Release@CDeviceActivatedEventArgs@@W7EAAKXZ @ 0x18012BF50 (-Release@CDeviceActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ @ 0x18012BF60 (-Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ @ 0x18012BF70 (-Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ @ 0x18012BF80 (-Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WCI@EAAKXZ @ 0x18012BF90 (-Release@CDeviceActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WHA@EAAKXZ @ 0x18012BFA0 (-Release@CDeviceActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WHI@EAAKXZ @ 0x18012BFB0 (-Release@CDeviceActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WIA@EAAKXZ @ 0x18012BFC0 (-Release@CDeviceActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WII@EAAKXZ @ 0x18012BFD0 (-Release@CDeviceActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WLI@EAAKXZ @ 0x18012BFE0 (-Release@CDeviceActivatedEventArgs@@WLI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WMA@EAAKXZ @ 0x18012BFF0 (-Release@CDeviceActivatedEventArgs@@WMA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDeviceActivatedEventArgs::Release(CDeviceActivatedEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithViewIdBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
