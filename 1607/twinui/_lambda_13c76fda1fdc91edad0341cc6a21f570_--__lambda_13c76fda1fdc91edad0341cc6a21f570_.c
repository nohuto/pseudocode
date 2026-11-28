/*
 * XREFs of _lambda_13c76fda1fdc91edad0341cc6a21f570_::__lambda_13c76fda1fdc91edad0341cc6a21f570_ @ 0x18014FD98
 * Callers:
 *     ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x1800E01F0 (-_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelay.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18014FC10 (--_G-$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_13c76fda1fdc91edad0341cc6a21f570_::__lambda_13c76fda1fdc91edad0341cc6a21f570_(
        SizeConversionViewInfo **a1)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1);
}
