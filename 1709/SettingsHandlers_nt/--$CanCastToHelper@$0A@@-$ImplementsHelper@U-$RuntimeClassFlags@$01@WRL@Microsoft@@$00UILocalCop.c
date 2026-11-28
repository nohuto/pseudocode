/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800DB9A4
 * Callers:
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800DBA58 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceP.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057510 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
        char *a1,
        __int64 a2,
        void **a3)
{
  char *v4; // rcx
  int CanCastTo; // eax
  unsigned int v7; // ecx

  if ( *(_DWORD *)a2 == 1719077073
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v4 = a1 + 8;
    if ( *(_DWORD *)a2 == 1921948993
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data4[4]
      || (v4 += 8, *(_DWORD *)a2 == 644856958)
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_266fbc7e_490d_46ed_a96b_2274db252003.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_266fbc7e_490d_46ed_a96b_2274db252003.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_266fbc7e_490d_46ed_a96b_2274db252003.Data4[4] )
    {
      *a3 = v4;
      return 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v4 + 8), (const struct _GUID *)a2, a3);
      v7 = -2147467262;
      if ( CanCastTo >= 0 )
        return 0;
      return v7;
    }
  }
}
