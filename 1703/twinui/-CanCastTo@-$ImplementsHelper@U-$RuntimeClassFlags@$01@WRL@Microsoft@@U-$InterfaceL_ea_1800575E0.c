/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveMonitorNotificationService@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIImmersiveMonitorManager@@U?$InterfaceList@UIImmersiveMonitorManagerInternal@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800575E0
 * Callers:
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180056700 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIImmersiveMonitorNotificationService@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIImmersiveMonitorManager@@U?$InterfaceList@UIImmersiveMonitorManagerInternal@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180056ED0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_180056ED0.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005D440 (-QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180084D60 (-QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > >,1,0> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > >,1,0> **ppv,
        bool *a4)
{
  unsigned int Data1; // r10d
  const _GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r11
  const _GUID *v9; // rcx
  const _GUID *v10; // rcx
  _DWORD *v11; // r9
  int v12; // r10d

  Data1 = riid->Data1;
  if ( riid->Data1 == 2088386165
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data4[4]
    || (this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > >,1,0> *)((char *)this + 8),
        Data1 == -428157847)
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4]
    || (this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > >,1,0> *)((char *)this + 8),
        Data1 == 1296834148)
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  else if ( InlineIsEqualGUID(riid, &GUID_46d9e705_09a9_4418_8493_92f9f7ded1c0)
         || InlineIsEqualGUID(v6, &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c)
         || InlineIsEqualGUID(v9, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0)
         || InlineIsEqualGUID(v10, &GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84) )
  {
    *v7 = v8;
    return 0LL;
  }
  else if ( v12 == -1390158341
         && v11[1] == *(_DWORD *)&GUID_ad23ddfb_50f1_4f9f_ba1f_dda292ae0b6a.Data2
         && v11[2] == *(_DWORD *)GUID_ad23ddfb_50f1_4f9f_ba1f_dda292ae0b6a.Data4
         && v11[3] == *(_DWORD *)&GUID_ad23ddfb_50f1_4f9f_ba1f_dda292ae0b6a.Data4[4] )
  {
    *v7 = v8 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
