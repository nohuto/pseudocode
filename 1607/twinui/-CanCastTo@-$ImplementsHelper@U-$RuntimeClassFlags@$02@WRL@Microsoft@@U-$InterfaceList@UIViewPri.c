/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIViewPriorityManipulator@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@UIFramedViewWrapper@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009EBE0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VViewWrapperBase@@U?$InterfaceList@UIUAPViewWrapper@@U?$InterfaceList@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009CE70 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VViewWrapperBase@@U-$InterfaceList@UIUAPViewWrap.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VViewWrapperBase@@U?$InterfaceList@UILegacyViewWrapper@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF5C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VViewWrapperBase@@U-$InterfaceList@UILegacyViewW.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIInspectable@@U?$InterfaceList@VViewWrapperBase@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIUAPViewWrapper@@U?$InterfaceList@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180190048 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_180190048.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIInspectable@@U?$InterfaceList@VViewWrapperBase@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UILegacyViewWrapper@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18019B248 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_18019B248.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPriorityManipulator,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState,Microsoft::WRL::Details::InterfaceList<IFramedViewWrapper,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int Data1; // r9d
  __int64 v5; // rdx
  __int64 v7; // r10

  Data1 = a2->Data1;
  if ( a2->Data1 == 1842294399
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_6dcf2e7f_393a_46fd_92b0_0895a7cbab60.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_6dcf2e7f_393a_46fd_92b0_0895a7cbab60.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_6dcf2e7f_393a_46fd_92b0_0895a7cbab60.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v5 = a1 + 8;
    if ( Data1 == 98605077
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_05e09815_e232_4cf4_8f2a_e5565368f312.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_05e09815_e232_4cf4_8f2a_e5565368f312.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_05e09815_e232_4cf4_8f2a_e5565368f312.Data4[4]
      || (v5 = a1 + 16, Data1 == 994192510)
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_3b422c7e_2c2b_4e2c_81e3_49920376ed20.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_3b422c7e_2c2b_4e2c_81e3_49920376ed20.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_3b422c7e_2c2b_4e2c_81e3_49920376ed20.Data4[4] )
    {
      *a3 = v5;
      return 0LL;
    }
    else
    {
      v7 = a1 + 24;
      if ( Data1 == -1796592748
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4]
        || InlineIsEqualGUID(a2, &GUID_00000003_0000_0000_c000_000000000046) )
      {
        *a3 = v7;
        return 0LL;
      }
      else
      {
        return 2147500034LL;
      }
    }
  }
}
