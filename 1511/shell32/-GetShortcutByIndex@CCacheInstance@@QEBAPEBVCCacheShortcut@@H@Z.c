/*
 * XREFs of ?GetShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x18022164C
 * Callers:
 *     ?Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x18015A900 (-Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z.c)
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805939A0 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800ACBC0 (-GetShortcutCount@CCacheInstance@@QEBAHXZ.c)
 */

const struct CCacheShortcut *__fastcall CCacheInstance::GetShortcutByIndex(CCacheInstance *this, int a2)
{
  __int64 v2; // r8
  int ShortcutCount; // eax
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // rcx

  v2 = 0LL;
  if ( a2 >= 0 )
  {
    ShortcutCount = CCacheInstance::GetShortcutCount(this);
    if ( (int)v5 < ShortcutCount )
    {
      v7 = *(_QWORD *)(v4 + 32);
      if ( *(_DWORD *)(v7 + 44) == -1 )
        v8 = (unsigned int)v2;
      else
        v8 = v6 + *(unsigned int *)(v7 + 44);
      if ( *(_DWORD *)(v8 + 4 * v5) != -1 )
        return (const struct CCacheShortcut *)(v6 + *(unsigned int *)(v8 + 4 * v5));
    }
  }
  return (const struct CCacheShortcut *)v2;
}
