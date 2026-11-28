/*
 * XREFs of ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x18019BD68
 * Callers:
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18019B9A0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801C4904 (-ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801E32D0 (-GetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHRegValueExists(HKEY a1, const WCHAR *a2, unsigned int *a3)
{
  return RegQueryValueExW(a1, a2, 0LL, 0LL, 0LL, 0LL) == 0;
}
