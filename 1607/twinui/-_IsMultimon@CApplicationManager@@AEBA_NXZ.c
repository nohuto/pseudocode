/*
 * XREFs of ?_IsMultimon@CApplicationManager@@AEBA_NXZ @ 0x18007A5E0
 * Callers:
 *     ?_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUIImmersiveMonitor@@@Z @ 0x180077224 (-_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUII.c)
 * Callees:
 *     ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x180074EA0 (-GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CApplicationManager::_IsMultimon(CApplicationManager *this)
{
  CImmersiveMonitorManager *v1; // rcx
  __int64 (__fastcall *v2)(CImmersiveMonitorManager *, unsigned int *); // rax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CImmersiveMonitorManager *)*((_QWORD *)this + 62);
  v2 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, unsigned int *))(*(_QWORD *)v1 + 32LL);
  if ( v2 == CImmersiveMonitorManager::GetConnectedCount )
    CImmersiveMonitorManager::GetConnectedCount(v1, &v4);
  else
    v2(v1, &v4);
  return v4 > 1;
}
