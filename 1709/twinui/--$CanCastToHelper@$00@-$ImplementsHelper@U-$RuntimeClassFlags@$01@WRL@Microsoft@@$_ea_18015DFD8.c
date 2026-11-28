/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UIGlobalRudeWindowManagerPriv@@UIGlobalRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015DFD8
 * Callers:
 *     ?GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x18009CAA0 (-GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCWRLObjectWithSite@@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009B3E4 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$_ea_18009B3E4.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent> **ppv,
        bool *a4)
{
  int CanCastTo; // eax
  _DWORD *v5; // rdx
  _QWORD *v6; // r8
  __int64 v7; // r10
  unsigned int v8; // r9d
  __int64 v10; // r10
  char v11; // cl
  char v12; // al
  __int64 v13; // r10

  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::CanCastToHelper<1>(
                this,
                riid,
                ppv,
                a4);
  v8 = 0;
  if ( CanCastTo >= 0 )
    return 0LL;
  v10 = v7 + 88;
  v11 = 1;
  if ( *v5 == 1573596686
    && v5[1] == *(_DWORD *)&GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9.Data2
    && v5[2] == *(_DWORD *)GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9.Data4
    && v5[3] == *(_DWORD *)&GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9.Data4[4] )
  {
    *v6 = v10;
    v12 = 1;
  }
  else
  {
    v12 = 0;
  }
  if ( !v12 )
  {
    if ( *v5 == -847620629
      && v5[1] == *(_DWORD *)&GUID_cd7a55eb_4c97_4cdc_9163_fc1b0219e13a.Data2
      && v5[2] == *(_DWORD *)GUID_cd7a55eb_4c97_4cdc_9163_fc1b0219e13a.Data4
      && v5[3] == *(_DWORD *)&GUID_cd7a55eb_4c97_4cdc_9163_fc1b0219e13a.Data4[4] )
    {
      *v6 = v10;
    }
    else
    {
      v11 = 0;
    }
    if ( !v11 )
    {
      v13 = v10 + 8;
      if ( *v5 == 1260763374
        && v5[1] == *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
        && v5[2] == *(_DWORD *)GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
        && v5[3] == *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4]
        || (v13 += 8LL, *v5 == -1811144131)
        && v5[1] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
        && v5[2] == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
        && v5[3] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4]
        || (v13 += 8LL, *v5 == -1049021620)
        && v5[1] == *(_DWORD *)&GUID_c179334c_4295_40d3_bea1_c654d965605a.Data2
        && v5[2] == *(_DWORD *)GUID_c179334c_4295_40d3_bea1_c654d965605a.Data4
        && v5[3] == *(_DWORD *)&GUID_c179334c_4295_40d3_bea1_c654d965605a.Data4[4] )
      {
        *v6 = v13;
      }
      else if ( *v5 == -62834430
             && v5[1] == *(_DWORD *)&GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84.Data2
             && v5[2] == *(_DWORD *)GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84.Data4
             && v5[3] == *(_DWORD *)&GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84.Data4[4] )
      {
        *v6 = v13 + 8;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
  }
  return v8;
}
