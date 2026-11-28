/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIShellTargetingTracker@@U?$InterfaceList@UIShellTargetingContractManager@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIShellTargetingTrackerPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800ABF38
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIShellTargetingTracker@@U?$InterfaceList@UIShellTargetingContractManager@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIShellTargetingTrackerPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ABE00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_1800ABE00.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingTracker,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingTracker,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,1,0> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingTracker,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,1,0> **ppv,
        bool *a4)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,1,0> *v4; // rcx
  unsigned int v5; // r8d
  BOOL IsEqualGUID; // eax
  const _GUID *v8; // rcx
  _QWORD *v9; // r10
  __int64 v10; // r11
  const _GUID *v11; // rcx
  const _GUID *v12; // rcx
  BOOL v13; // eax
  _QWORD *v14; // r10
  __int64 v15; // r11

  if ( riid->Data1 == -449464043
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_e535b915_429c_4e9f_b0e9_94819002d685.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_e535b915_429c_4e9f_b0e9_94819002d685.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_e535b915_429c_4e9f_b0e9_94819002d685.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  else
  {
    v4 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,1,0>;
    if ( riid->Data1 == -979741589
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data4[4] )
    {
      *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingTracker,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,1,0> *)v4;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(riid, &GUID_727f9e97_76ee_497b_a942_b6371328485c);
      v5 = 0;
      if ( IsEqualGUID
        || InlineIsEqualGUID(v8, &GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5)
        || InlineIsEqualGUID(v11, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
      {
        *v9 = v10;
      }
      else
      {
        v13 = InlineIsEqualGUID(v12, &GUID_00000003_0000_0000_c000_000000000046);
        if ( v13 )
          *v14 = v15;
        return !v13 ? 0x80004002 : 0;
      }
    }
    return v5;
  }
}
