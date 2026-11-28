/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIShellPositionerManager@@U?$InterfaceList@UIShellPositionerManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UITabletModeChangeListener@@U?$InterfaceList@UIShellPositionerActivationHandler@@U?$InterfaceList@UIShellPositionerFrameworkViewTypeChangedHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800AA080
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIShellPositionerManager@@U?$InterfaceList@UIShellPositionerManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UITabletModeChangeListener@@U?$InterfaceList@UIShellPositionerActivationHandler@@U?$InterfaceList@UIShellPositionerFrameworkViewTypeChangedHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057DC0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180057DC0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerManager,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerManager,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > > > >,1,0> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerManager,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > > > >,1,0> **ppv,
        bool *a4)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > > >,1,0> *v4; // rcx
  unsigned int v5; // r8d
  BOOL IsEqualGUID; // eax
  const _GUID *v8; // rcx
  _DWORD *v9; // r9
  _QWORD *v10; // r10
  __int64 v11; // r11
  _QWORD *v12; // r10
  __int64 v13; // r11

  if ( riid->Data1 != -10325654
    || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_ff62716a_0bd0_4105_a6ec_83b09d864267.Data2
    || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_ff62716a_0bd0_4105_a6ec_83b09d864267.Data4
    || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_ff62716a_0bd0_4105_a6ec_83b09d864267.Data4[4] )
  {
    v4 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > > >,1,0>;
    if ( riid->Data1 == -162289723
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_f653a7c5_4df3_41d7_b4c3_cf03747de20c.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_f653a7c5_4df3_41d7_b4c3_cf03747de20c.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_f653a7c5_4df3_41d7_b4c3_cf03747de20c.Data4[4] )
    {
      *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerManager,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > > > >,1,0> *)v4;
    }
    else
    {
      if ( riid->Data1 != 1920966295
        || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2
        || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4
        || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4] )
      {
        IsEqualGUID = InlineIsEqualGUID(riid, &GUID_86fb57a6_3c81_4f40_a971_6280be4e526e);
        v5 = 0;
        if ( IsEqualGUID
          || (v11 += 8LL, *v9 == -6926506)
          && v9[1] == *(_DWORD *)&GUID_ff964f56_8baf_4947_9c46_f227ec68ff34.Data2
          && v9[2] == *(_DWORD *)GUID_ff964f56_8baf_4947_9c46_f227ec68ff34.Data4
          && v9[3] == *(_DWORD *)&GUID_ff964f56_8baf_4947_9c46_f227ec68ff34.Data4[4] )
        {
          *v10 = v11;
        }
        else if ( InlineIsEqualGUID(v8, &GUID_d452bf19_b505_4b1c_8182_1cc821a13092) )
        {
          *v12 = v13 + 8;
        }
        else
        {
          return (unsigned int)-2147467262;
        }
        return v5;
      }
      *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerManager,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > > > >,1,0> *)&v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > >,1,0>;
    }
    return 0;
  }
  *ppv = this;
  return 0LL;
}
