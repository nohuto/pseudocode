/*
 * XREFs of ?GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA?AW4FlightingSettingsLoadState@23@XZ @ 0x1801B64F8
 * Callers:
 *     ?get_IsApplicable@CFlightingAccountList@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801AF5B0 (-get_IsApplicable@CFlightingAccountList@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B0CF0 (-GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?GetValue@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B6590 (-GetValue@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 *     ?get_IsApplicable@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B8CA0 (-get_IsApplicable@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B8CD0 (-get_IsApplicable@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B8D30 (-get_IsApplicable@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B9FC0 (-GetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

_BOOL8 __fastcall SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetSettingsLoadingState(__int64 a1)
{
  BOOL v2; // edi
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 168, (__int64)&v4);
  v2 = *(_DWORD *)(a1 + 208) == 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return v2;
}
