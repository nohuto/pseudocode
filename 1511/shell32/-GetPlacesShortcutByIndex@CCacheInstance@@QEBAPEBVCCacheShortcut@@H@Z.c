/*
 * XREFs of ?GetPlacesShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x18059E834
 * Callers:
 *     ?Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x18015A900 (-Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?GetPlacesShortcutCount@CCacheInstance@@QEBAHXZ @ 0x18059E884 (-GetPlacesShortcutCount@CCacheInstance@@QEBAHXZ.c)
 */

const struct CCacheShortcut *__fastcall CCacheInstance::GetPlacesShortcutByIndex(CCacheInstance *this, int a2)
{
  __int64 v2; // r8
  int PlacesShortcutCount; // eax
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // rcx

  v2 = 0LL;
  if ( a2 >= 0 )
  {
    PlacesShortcutCount = CCacheInstance::GetPlacesShortcutCount(this);
    if ( (int)v5 < PlacesShortcutCount )
    {
      v7 = *(_QWORD *)(v4 + 32);
      if ( *(_DWORD *)(v7 + 76) == -1 )
        v8 = (unsigned int)v2;
      else
        v8 = v6 + *(unsigned int *)(v7 + 76);
      if ( *(_DWORD *)(v8 + 4 * v5) != -1 )
        return (const struct CCacheShortcut *)(v6 + *(unsigned int *)(v8 + 4 * v5));
    }
  }
  return (const struct CCacheShortcut *)v2;
}
