/*
 * XREFs of ?RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType@@@Z @ 0x180185A68
 * Callers:
 *     ??$MakeAndInitialize@VCShortcutInfoEnumerator@@UIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@AEAW4ShortcutInfoRootType@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@AEAW4ShortcutInfoRootType@@@Z @ 0x180185898 (--$MakeAndInitialize@VCShortcutInfoEnumerator@@UIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x18008EBFC (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?GetShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800FA0D4 (-GetShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x180185C64 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?GetPlacesShortcutCount@CCacheInstance@@QEBAHXZ @ 0x18056C788 (-GetPlacesShortcutCount@CCacheInstance@@QEBAHXZ.c)
 */

__int64 __fastcall CShortcutInfoEnumerator::RuntimeClassInitialize(__int64 a1, volatile signed __int32 *a2, int a3)
{
  CCacheInstance **v3; // rsi
  int ShortcutCount; // eax
  __int64 result; // rax

  v3 = (CCacheInstance **)(a1 + 32);
  CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release((CCacheInstance **)(a1 + 32));
  *v3 = (CCacheInstance *)a2;
  _InterlockedIncrement(a2);
  switch ( a3 )
  {
    case 0:
      ShortcutCount = CCacheInstance::GetShortcutCount(*v3);
      goto LABEL_4;
    case 1:
      ShortcutCount = CCacheInstance::GetLauncherShortcutCount(*v3);
LABEL_4:
      *(_DWORD *)(a1 + 20) = ShortcutCount;
      result = 0LL;
      *(_DWORD *)(a1 + 24) = a3;
      return result;
    case 2:
      ShortcutCount = CCacheInstance::GetPlacesShortcutCount(*v3);
      goto LABEL_4;
  }
  return 2147549183LL;
}
