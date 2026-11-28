/*
 * XREFs of ?GetShortcutInfoEnumerator@CAppResolverDataLayer@@UEAAJW4ShortcutInfoRootType@@PEAPEAUIShortcutInfoEnumerator@@@Z @ 0x180185870
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCShortcutInfoEnumerator@@UIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@AEAW4ShortcutInfoRootType@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@AEAW4ShortcutInfoRootType@@@Z @ 0x180185898 (--$MakeAndInitialize@VCShortcutInfoEnumerator@@UIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@.c)
 */

__int64 __fastcall CAppResolverDataLayer::GetShortcutInfoEnumerator(__int64 a1, int a2, __int64 a3)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  return Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfoEnumerator,IShortcutInfoEnumerator,CCacheInstance * const &,enum ShortcutInfoRootType &>(
           a3,
           a1 + 16,
           &v4);
}
