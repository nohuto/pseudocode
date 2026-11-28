/*
 * XREFs of ?Release@CItemCommandBase@@UEAAKXZ @ 0x18040F770
 * Callers:
 *     ?Release@CItemCommandBase@@W7EAAKXZ @ 0x18011C7A0 (-Release@CItemCommandBase@@W7EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WBI@EAAKXZ @ 0x18011C7B0 (-Release@CItemCommandBase@@WBI@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WCA@EAAKXZ @ 0x18011C7C0 (-Release@CItemCommandBase@@WCA@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WCI@EAAKXZ @ 0x18011C7D0 (-Release@CItemCommandBase@@WCI@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WDA@EAAKXZ @ 0x18011C7E0 (-Release@CItemCommandBase@@WDA@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WDI@EAAKXZ @ 0x18011C7F0 (-Release@CItemCommandBase@@WDI@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WEA@EAAKXZ @ 0x18011C800 (-Release@CItemCommandBase@@WEA@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WEI@EAAKXZ @ 0x18011C810 (-Release@CItemCommandBase@@WEI@EAAKXZ.c)
 *     ?Release@CItemCommandBase@@WFA@EAAKXZ @ 0x18011C820 (-Release@CItemCommandBase@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CItemCommandBase::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IItemCommand,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Input::ICommand,Microsoft::WRL::Details::InterfaceList<Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<ICommandInvokeContext,Microsoft::WRL::Details::InterfaceList<ICurrentItem,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
