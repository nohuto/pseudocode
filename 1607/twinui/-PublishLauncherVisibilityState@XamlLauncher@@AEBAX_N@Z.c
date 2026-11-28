/*
 * XREFs of ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z @ 0x18004E644
 * Callers:
 *     ?OnLauncherHide@XamlLauncher@@UEAAXXZ @ 0x18004E940 (-OnLauncherHide@XamlLauncher@@UEAAXXZ.c)
 *     ?OnLauncherShow@XamlLauncher@@UEAAXXZ @ 0x18004E9A0 (-OnLauncherShow@XamlLauncher@@UEAAXXZ.c)
 *     ?ConnectToMonitor@XamlLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18004EC40 (-ConnectToMonitor@XamlLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ @ 0x1800FCC20 (-HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ.c)
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_7359e0803aedee16a51891e7361f04b1_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1803FBB70 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVStartExperienceManager@Experience@_ea_1803FBB70.c)
 * Callees:
 *     ?PublishVisibilityToMonitorManager@ImmersiveMonitorHelper@@QEAAX_N@Z @ 0x180034538 (-PublishVisibilityToMonitorManager@ImmersiveMonitorHelper@@QEAAX_N@Z.c)
 */

void __fastcall XamlLauncher::PublishLauncherVisibilityState(ImmersiveMonitorHelper **this, char a2)
{
  BOOL Buffer; // [rsp+48h] [rbp+10h] BYREF

  Buffer = a2 != 0;
  RtlPublishWnfStateData(WNF_IMSN_LAUNCHERVISIBILITY, 0LL, &Buffer, 4u, 0LL);
  ImmersiveMonitorHelper::PublishVisibilityToMonitorManager(this[14], a2);
}
