/*
 * XREFs of ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18001B1A4
 * Callers:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x18001AEC0 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x18001B020 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     _lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator() @ 0x18008E140 (_lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator().c)
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18008F4A0 (-OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800E4220 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SHIsSameObject_10 @ 0x1800E2658 (SHIsSameObject_10.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x1800E3FCC (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall ShellTargetingTracker::UpdateTarget(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 != *(_DWORD *)(a1 + 272) || !(unsigned int)SHIsSameObject_10(*(_QWORD *)(a1 + 264), a3) )
  {
    *(_DWORD *)(a1 + 272) = a2;
    if ( *(_QWORD *)(a1 + 264) != a3 )
    {
      v6 = a3;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
      v6 = *(_QWORD *)(a1 + 264);
      *(_QWORD *)(a1 + 264) = a3;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v6);
    }
    ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)a1);
  }
}
