/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIApplicationActivationHistory@@U?$InterfaceList@UIImmersiveWindowManager@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveWindowManagerInternal@@U?$InterfaceList@UIObjectProvider@@U?$InterfaceList@UIPresentedWindowOverride@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016B614
 * Callers:
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180073170 (-QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180073DC0 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180075900 (-QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z @ 0x180096220 (-_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIApplicationActivationHistory@@UIImmersiveWindowManager@@UIImmersiveMonitorNotification@@UIImmersiveWindowManagerInternal@@UIObjectProvider@@UIPresentedWindowOverride@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116F90 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_180116F90.c)
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18011B920 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18014C500 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationActivationHistory,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowManagerInternal,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<IPresentedWindowOverride,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  unsigned int v4; // r8d
  int IsEqualGUID; // eax
  const GUID *v7; // rcx
  _QWORD *v8; // r10
  __int64 v9; // r11
  _QWORD *v10; // r10
  __int64 v11; // r11

  if ( *(_DWORD *)a2 != 646674328
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_268b7798_2d57_434c_b84f_eabec0ffee84.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_268b7798_2d57_434c_b84f_eabec0ffee84.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_268b7798_2d57_434c_b84f_eabec0ffee84.Data4[4] )
  {
    v3 = a1 + 8;
    if ( *(_DWORD *)a2 == 1629137150
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_611aa8fe_b694_4129_86af_2c2553fff785.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_611aa8fe_b694_4129_86af_2c2553fff785.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_611aa8fe_b694_4129_86af_2c2553fff785.Data4[4]
      || (v3 += 8LL, *(_DWORD *)a2 == -1811144131)
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
    {
      *a3 = v3;
    }
    else
    {
      if ( *(_DWORD *)a2 != -1850735350
        || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_91b0050a_78af_434e_ae0c_89943ac0ffee.Data2
        || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_91b0050a_78af_434e_ae0c_89943ac0ffee.Data4
        || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_91b0050a_78af_434e_ae0c_89943ac0ffee.Data4[4] )
      {
        IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a);
        v4 = 0;
        if ( IsEqualGUID )
        {
          *v8 = v9;
        }
        else if ( InlineIsEqualGUID(v7, &GUID_af7f312d_0a79_47c9_9bb6_8bd386c0ffee) )
        {
          *v10 = v11 + 8;
        }
        else
        {
          return (unsigned int)-2147467262;
        }
        return v4;
      }
      *a3 = v3 + 8;
    }
    return 0;
  }
  *a3 = a1;
  return 0LL;
}
