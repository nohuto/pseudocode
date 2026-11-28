/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UITransitionCoordinator@@U?$InterfaceList@UITabletModeChangeListener@@U?$InterfaceList@UITimerCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801859A8
 * Callers:
 *     ??$MakeAndInitialize@VTransitionCoordinator@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AE95C (--$MakeAndInitialize@VTransitionCoordinator@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009D410 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009D450 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_18009D450.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ITransitionCoordinator,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil>>>>,0,1>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ITransitionCoordinator,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil> > > >,0,1> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> **ppv,
        bool *a4)
{
  __int64 result; // rax
  const _GUID *v6; // rdx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0> *v7; // rcx
  void **v8; // r8
  bool *v9; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil>,1,0> **v10; // r8
  _DWORD *v11; // r11
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil>,1,0> *v12; // rcx

  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
             this,
             riid,
             ppv,
             a4);
  if ( (int)result < 0 )
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
               v7 + 1,
               v6,
               v8,
               v9);
    if ( (int)result < 0 )
    {
      v12 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil>,1,0> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITransitionCoordinator,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil> > >,1,0>;
      if ( *v11 == -1312894546
        && v11[1] == *(_DWORD *)&GUID_b1bed1ae_63da_4687_8063_c89ec276d28a.Data2
        && v11[2] == *(_DWORD *)GUID_b1bed1ae_63da_4687_8063_c89ec276d28a.Data4
        && v11[3] == *(_DWORD *)&GUID_b1bed1ae_63da_4687_8063_c89ec276d28a.Data4[4]
        || (v12 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil>,1,0> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil> >,1,0>,
            *v11 == -2030348378)
        && v11[1] == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data2
        && v11[2] == *(_DWORD *)GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4
        && v11[3] == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4[4] )
      {
        *v10 = v12;
        return 0LL;
      }
      if ( *v11 == -410872337
        && v11[1] == *(_DWORD *)&GUID_e78295ef_4439_494f_9d40_16e91a4cbf03.Data2
        && v11[2] == *(_DWORD *)GUID_e78295ef_4439_494f_9d40_16e91a4cbf03.Data4
        && v11[3] == *(_DWORD *)&GUID_e78295ef_4439_494f_9d40_16e91a4cbf03.Data4[4] )
      {
        *v10 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil>,1,0>;
        return 0LL;
      }
      return 2147500034LL;
    }
  }
  return result;
}
