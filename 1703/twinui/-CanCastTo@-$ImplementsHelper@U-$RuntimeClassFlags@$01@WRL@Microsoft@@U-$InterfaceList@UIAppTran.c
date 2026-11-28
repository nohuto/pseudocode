/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIAppTransitionManager@@U?$InterfaceList@UIAppTransitionTargetManagerSink@@U?$InterfaceList@UIApplicationViewChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800AB254
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIAppTransitionManager@@U?$InterfaceList@UIAppTransitionTargetManagerSink@@U?$InterfaceList@UIApplicationViewChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AB190 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1800AB190.c)
 *     ??$MakeAndInitialize@VCAppTransitionManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AB2CC (--$MakeAndInitialize@VCAppTransitionManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppTransitionManager,Microsoft::WRL::Details::InterfaceList<IAppTransitionTargetManagerSink,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppTransitionManager,Microsoft::WRL::Details::InterfaceList<IAppTransitionTargetManagerSink,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil> > >,1,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  if ( riid->Data1 == -1093554228
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_bed1afcc_2de8_451c_9d0f_b5e62404b714.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_bed1afcc_2de8_451c_9d0f_b5e62404b714.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_bed1afcc_2de8_451c_9d0f_b5e62404b714.Data4[4]
    || (this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppTransitionManager,Microsoft::WRL::Details::InterfaceList<IAppTransitionTargetManagerSink,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil> > >,1,0> *)((char *)this + 8),
        riid->Data1 == 1626835649)
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_60f78ac1_5edd_4b6d_9d29_b2300ef43343.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_60f78ac1_5edd_4b6d_9d29_b2300ef43343.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_60f78ac1_5edd_4b6d_9d29_b2300ef43343.Data4[4] )
  {
    *ppv = this;
  }
  else
  {
    if ( riid->Data1 != 1920966295
      || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2
      || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4
      || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4] )
    {
      return 2147500034LL;
    }
    *ppv = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppTransitionTargetManagerSink,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil> >,1,0>;
  }
  return 0LL;
}
