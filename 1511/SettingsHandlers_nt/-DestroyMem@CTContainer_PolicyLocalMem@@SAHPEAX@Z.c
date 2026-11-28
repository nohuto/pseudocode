/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801808A4
 * Callers:
 *     ??1CMachineLockSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A8B8 (--1CMachineLockSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_Cleanup@CMachineLockSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x18001AB58 (-_Cleanup@CMachineLockSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180181590 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x180182F80 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 *     ?GetNamedValue@CPicturePasswordSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DA4D0 (-GetNamedValue@CPicturePasswordSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ??1?$CTSmartPtr@U_TOKEN_USER@@VCTContainer_PolicyLocalMem@@@@QEAA@XZ @ 0x1801F14E0 (--1-$CTSmartPtr@U_TOKEN_USER@@VCTContainer_PolicyLocalMem@@@@QEAA@XZ.c)
 *     ??_ECMachineLockSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801F17A0 (--_ECMachineLockSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTContainer_PolicyLocalMem::DestroyMem(void *a1)
{
  return LocalFree(a1) == 0LL;
}
