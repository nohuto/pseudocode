/*
 * XREFs of wcscmp_0 @ 0x1800404B2
 * Callers:
 *     ?SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z @ 0x18007B1B0 (-SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z.c)
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800888BC (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@23@@Z @ 0x1800A0948 (-InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@2.c)
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180198AC4 (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801AB570 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x18023E49C (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x180271634 (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
