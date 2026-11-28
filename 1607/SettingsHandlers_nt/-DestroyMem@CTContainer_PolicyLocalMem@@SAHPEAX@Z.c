/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801AB94C
 * Callers:
 *     ??1CMachineLockSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180015840 (--1CMachineLockSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_Cleanup@CMachineLockSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x18004D764 (-_Cleanup@CMachineLockSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ??1?$CLocalMemPtr@G@@QEAA@XZ @ 0x1801AABFC (--1-$CLocalMemPtr@G@@QEAA@XZ.c)
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x1801AC650 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x1801ADF20 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 *     ?GetNamedValue@CPicturePasswordSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206380 (-GetNamedValue@CPicturePasswordSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ??_ECMachineLockSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18021EAA0 (--_ECMachineLockSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTContainer_PolicyLocalMem::DestroyMem(void *a1)
{
  return LocalFree(a1) == 0LL;
}
