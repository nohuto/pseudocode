/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800DBA58
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800DB798 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithG.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
        char *a1,
        _DWORD *a2,
        void **a3)
{
  if ( *a2 != 1834041537
    || a2[1] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
    || a2[2] != *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
    || a2[3] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    a1 += 8;
    if ( *a2 != 594609810
      || a2[1] != *(_DWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data2
      || a2[2] != *(_DWORD *)GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data4
      || a2[3] != *(_DWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data4[4] )
    {
      a1 += 8;
      if ( *a2 != -1564949678
        || a2[1] != *(_DWORD *)&GUID_a2b8c352_914a_45ae_9f86_46236719c5c8.Data2
        || a2[2] != *(_DWORD *)GUID_a2b8c352_914a_45ae_9f86_46236719c5c8.Data4
        || a2[3] != *(_DWORD *)&GUID_a2b8c352_914a_45ae_9f86_46236719c5c8.Data4[4] )
      {
        a1 += 8;
        if ( *a2 != 1265119906
          || a2[1] != *(_DWORD *)&GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7.Data2
          || a2[2] != *(_DWORD *)GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7.Data4
          || a2[3] != *(_DWORD *)&GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7.Data4[4] )
        {
          return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
                   a1 + 8,
                   (__int64)a2,
                   a3);
        }
      }
    }
  }
  *a3 = a1;
  return 0LL;
}
