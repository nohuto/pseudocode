/*
 * XREFs of ??1PENDING_APP_INFO@@QEAA@XZ @ 0x1802B95E4
 * Callers:
 *     ??$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLaunchFinder@@PEAPEAUPENDING_APP_LAUNCH@@PEA_K@Z @ 0x1800DE35C (--$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLau.c)
 *     ?FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x1800DE5A0 (-FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@.c)
 *     ?FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x1800DE6A0 (-FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAP.c)
 *     ?ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@W4MODE_CHANGE_REASON@@PEAPEAU2@@Z @ 0x1800E06A0 (-ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplic.c)
 *     ??_G?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@QEAAPEAXI@Z @ 0x1802BA284 (--_G-$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@QEAAPEAXI@Z.c)
 *     ?OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1802BA3F0 (-OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveA.c)
 *     ?_CachePendingLaunch@CActivationLayoutPreferences@@AEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x1802BA8C4 (-_CachePendingLaunch@CActivationLayoutPreferences@@AEAAJPEAUIImmersiveApplication@@W4APPLICATION.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall PENDING_APP_INFO::~PENDING_APP_INFO(PENDING_APP_INFO *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
