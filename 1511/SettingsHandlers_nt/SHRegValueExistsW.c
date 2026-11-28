/*
 * XREFs of SHRegValueExistsW @ 0x1802168AC
 * Callers:
 *     ?get_IsSetByGroupPolicy@CGlobalProxyAutomaticDetection@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800B8B40 (-get_IsSetByGroupPolicy@CGlobalProxyAutomaticDetection@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CGlobalProxyManualProxyAddress@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800B8C30 (-get_IsSetByGroupPolicy@CGlobalProxyManualProxyAddress@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?IsColorCalibrationPresent@DataModel@SystemSettings@@YA_NXZ @ 0x1800C3AFC (-IsColorCalibrationPresent@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18017A4C0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18019B0AC (-ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHRegValueExistsW(HKEY a1, const WCHAR *a2)
{
  return RegQueryValueExW(a1, a2, 0LL, 0LL, 0LL, 0LL) == 0;
}
