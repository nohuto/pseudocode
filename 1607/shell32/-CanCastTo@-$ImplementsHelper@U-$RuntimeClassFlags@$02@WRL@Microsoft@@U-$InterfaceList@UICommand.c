/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UICommand@Input@Xaml@UI@Windows@@U?$InterfaceList@UIUICommandInvokedHandler@Popups@UI@Windows@@U?$InterfaceList@UICustomPropertyProvider@Data@Xaml@UI@Windows@@U?$InterfaceList@UIPropertyValueProvider@Storage@Internal@Windows@@U?$InterfaceList@UICommandInvokeContext@@U?$InterfaceList@UICurrentItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18049C5C8
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIItemCommand@Storage@Internal@Windows@@U?$InterfaceList@UICommand@Input@Xaml@UI@Windows@@U?$InterfaceList@UIUICommandInvokedHandler@Popups@UI@Windows@@U?$InterfaceList@UICustomPropertyProvider@Data@Xaml@UI@Windows@@U?$InterfaceList@UIPropertyValueProvider@Storage@Internal@Windows@@U?$InterfaceList@UICommandInvokeContext@@U?$InterfaceList@UICurrentItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18049C6AC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@VCWRLObje.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIPropertyValueProvider@Storage@Internal@Windows@@U?$InterfaceList@UICommandInvokeContext@@U?$InterfaceList@UICurrentItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18049C63C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_18049C63C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Input::ICommand,Microsoft::WRL::Details::InterfaceList<Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<ICommandInvokeContext,Microsoft::WRL::Details::InterfaceList<ICurrentItem,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( InlineIsEqualGUID(a2, &GUID_e5af3542_ca67_4081_995b_709dd13792df) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_daf77a4f_c27a_4298_9ac6_2922c45e7da6)
      || InlineIsEqualGUID(v6, &GUID_7c925755_3e48_42b4_8677_76372267033f) )
    {
      *v7 = v9;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<ICommandInvokeContext,Microsoft::WRL::Details::InterfaceList<ICurrentItem,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                             v9 + 8,
                             v10);
    }
    return v8;
  }
}
