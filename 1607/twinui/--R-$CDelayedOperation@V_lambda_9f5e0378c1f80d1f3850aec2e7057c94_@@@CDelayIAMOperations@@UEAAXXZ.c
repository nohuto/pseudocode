/*
 * XREFs of ??R?$CDelayedOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@UEAAXXZ @ 0x18000A8E0
 * Callers:
 *     ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z @ 0x18007B700 (-OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z.c)
 *     ?s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEA70 (-s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x18000DE74 (-_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTO.c)
 *     ?_ActivateIamSpecialWindow@CApplicationManager@@AEAAJXZ @ 0x18000E480 (-_ActivateIamSpecialWindow@CApplicationManager@@AEAAJXZ.c)
 */

int __fastcall CDelayIAMOperations::CDelayedOperation<_lambda_9f5e0378c1f80d1f3850aec2e7057c94_>::operator()(
        __int64 a1)
{
  int result; // eax
  __int64 v3; // rcx

  if ( *(_BYTE *)(a1 + 32)
    || (*(_BYTE *)(a1 + 48) & 4) != 0
    || (result = CApplicationManager::_ActivateIamSpecialWindow(*(CApplicationManager **)(a1 + 16)), result >= 0) )
  {
    result = CApplicationManager::_PerformDesktopActivationCallouts(
               *(_QWORD *)(a1 + 16),
               *(_QWORD *)(a1 + 24),
               *(unsigned int *)(a1 + 48));
  }
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
    return SetEvent(*(HANDLE *)(v3 + 8));
  return result;
}
