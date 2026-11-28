/*
 * XREFs of ??_GRadialControllerMenuItemInvokedArgs@@UEAAPEAXI@Z @ 0x180014520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18001466C (--1-$RuntimeClass@U-$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@.c)
 */

RadialControllerMenuItemInvokedArgs *__fastcall RadialControllerMenuItemInvokedArgs::`scalar deleting destructor'(
        RadialControllerMenuItemInvokedArgs *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
