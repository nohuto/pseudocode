/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801BD848
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801BD79C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithG.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000EE10 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v6; // rcx
  void **v7; // r8
  __int64 v8; // r10
  unsigned int v9; // r11d
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  const struct _GUID *v12; // r9
  int CanCastTo; // eax
  unsigned int v14; // r11d
  unsigned int v15; // ecx

  if ( InlineIsEqualGUID(a2, &GUID_a2b8c352_914a_45ae_9f86_46236719c5c8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7)
      || InlineIsEqualGUID(v6, &GUID_667708d1_a931_4a85_9999_609eaa7dd85a)
      || InlineIsEqualGUID(v10, &GUID_728e9d41_2d68_4714_99bd_fae3742125d5)
      || InlineIsEqualGUID(v11, &GUID_266fbc7e_490d_46ed_a96b_2274db252003) )
    {
      *v7 = (void *)v8;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v8 + 8), v12, v7);
      v15 = -2147467262;
      if ( CanCastTo >= 0 )
        return v14;
      return v15;
    }
    return v9;
  }
}
