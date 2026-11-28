/*
 * XREFs of ?Release@CLaunchActivatedEventArgs@@UEAAKXZ @ 0x180571460
 * Callers:
 *     ?Release@CLaunchActivatedEventArgs@@W7EAAKXZ @ 0x1801857A0 (-Release@CLaunchActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WBA@EAAKXZ @ 0x1801857B0 (-Release@CLaunchActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WBI@EAAKXZ @ 0x1801857C0 (-Release@CLaunchActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WCA@EAAKXZ @ 0x1801857D0 (-Release@CLaunchActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WFI@EAAKXZ @ 0x1801857E0 (-Release@CLaunchActivatedEventArgs@@WFI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WGA@EAAKXZ @ 0x1801857F0 (-Release@CLaunchActivatedEventArgs@@WGA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WGI@EAAKXZ @ 0x180185800 (-Release@CLaunchActivatedEventArgs@@WGI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WHA@EAAKXZ @ 0x180185810 (-Release@CLaunchActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WJI@EAAKXZ @ 0x180185820 (-Release@CLaunchActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WKA@EAAKXZ @ 0x180185830 (-Release@CLaunchActivatedEventArgs@@WKA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WLA@EAAKXZ @ 0x180185840 (-Release@CLaunchActivatedEventArgs@@WLA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WLI@EAAKXZ @ 0x180185850 (-Release@CLaunchActivatedEventArgs@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLaunchActivatedEventArgs::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithPrelaunchAndViewIdBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
