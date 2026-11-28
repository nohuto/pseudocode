/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIShellTargetingTracker@@U?$InterfaceList@UIShellTargetingContractManager@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIShellTargetingTrackerPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801849C0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIShellTargetingTracker@@U?$InterfaceList@UIShellTargetingContractManager@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIShellTargetingTrackerPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114980 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_180114980.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingTracker,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  unsigned int v4; // r8d
  int IsEqualGUID; // eax
  const GUID *v7; // rcx
  void **v8; // r10
  __int64 v9; // r11
  const struct _GUID *v10; // r9

  if ( *(_DWORD *)a2 == -449464043
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_e535b915_429c_4e9f_b0e9_94819002d685.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_e535b915_429c_4e9f_b0e9_94819002d685.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_e535b915_429c_4e9f_b0e9_94819002d685.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v3 = a1 + 8;
    if ( *(_DWORD *)a2 == -979741589
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data4[4] )
    {
      *a3 = v3;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_727f9e97_76ee_497b_a942_b6371328485c);
      v4 = 0;
      if ( IsEqualGUID || InlineIsEqualGUID(v7, &GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5) )
        *v8 = (void *)v9;
      else
        return (unsigned int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v9 + 8), v10, v8);
    }
    return v4;
  }
}
