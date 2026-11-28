/*
 * XREFs of ?QueryInterface@CItemCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180411DC0
 * Callers:
 *     ?QueryInterface@CItemCommandBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CDF0 (-QueryInterface@CItemCommandBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemCommandBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CE00 (-QueryInterface@CItemCommandBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CE10 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObject.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CE20 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_18011CE20.c)
 *     ?QueryInterface@CItemCommandBase@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CE80 (-QueryInterface@CItemCommandBase@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemCommandBase@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CE90 (-QueryInterface@CItemCommandBase@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemCommandBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CEA0 (-QueryInterface@CItemCommandBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemCommandBase@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CEB0 (-QueryInterface@CItemCommandBase@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CEC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_18011CEC0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CItemCommandBase::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,Windows::Internal::Storage::IItemCommand,Windows::UI::Xaml::Input::ICommand,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>>(
           this,
           a2,
           a3);
}
