/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18001F8A4
 * Callers:
 *     ??$MakeAndInitialize@VCompactOverlayManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18001F624 (--$MakeAndInitialize@VCompactOverlayManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F770 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiv.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification>::CanCastToHelper<0>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification> **ppv,
        bool *a4)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification> *v4; // rcx
  int IsEqualGUID; // eax
  _QWORD *v6; // r8
  __int64 v7; // r10
  unsigned int v8; // ecx

  if ( riid->Data1 != 1729921633
    || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_671c8261_e832_430a_9fea_232b26d182cd.Data2
    || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_671c8261_e832_430a_9fea_232b26d182cd.Data4
    || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_671c8261_e832_430a_9fea_232b26d182cd.Data4[4] )
  {
    v4 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification>;
    if ( riid->Data1 == -1811144131
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4]
      || (v4 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification> *)((char *)v4 + 8),
          riid->Data1 == 1920966295)
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4] )
    {
      *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification> *)v4;
    }
    else
    {
      if ( riid->Data1 != 1260763374
        || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
        || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
        || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4] )
      {
        IsEqualGUID = InlineIsEqualGUID(riid, &GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95);
        v8 = 0;
        if ( IsEqualGUID )
          *v6 = v7 + 8;
        else
          return (unsigned int)-2147467262;
        return v8;
      }
      *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification> *)&v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification>;
    }
    return 0;
  }
  *ppv = this;
  return 0LL;
}
