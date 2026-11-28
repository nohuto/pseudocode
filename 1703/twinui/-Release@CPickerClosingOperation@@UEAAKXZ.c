/*
 * XREFs of ?Release@CPickerClosingOperation@@UEAAKXZ @ 0x180014510
 * Callers:
 *     ?Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ @ 0x1801312A0 (-Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ.c)
 *     ?Release@DesktopContactCardExperience@@WBA@EAAKXZ @ 0x180131850 (-Release@DesktopContactCardExperience@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPickerClosingOperation::Release(CPickerClosingOperation *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
