/*
 * XREFs of ?_GetShortcutPidl@CCachedAppEntry@@AEAAPEAU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1805A2054
 * Callers:
 *     ?GetStartMenuItemDontFree@CCachedAppEntry@@UEAA?AU_tagSTARTMENUITEM@@XZ @ 0x1805A0CF0 (-GetStartMenuItemDontFree@CCachedAppEntry@@UEAA-AU_tagSTARTMENUITEM@@XZ.c)
 *     ?GetUAInfo@CCachedAppEntry@@UEAA?AUtagUEMINFO@@XZ @ 0x1805A1570 (-GetUAInfo@CCachedAppEntry@@UEAA-AUtagUEMINFO@@XZ.c)
 *     ?Initialize@CCachedAppEntry@@QEAAJXZ @ 0x1805A1768 (-Initialize@CCachedAppEntry@@QEAAJXZ.c)
 * Callees:
 *     ?GetShortcutByIndex@CCacheAppInfo@@QEBAPEBVCCacheShortcut@@QEBXHPEAPEBU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x1800C421C (-GetShortcutByIndex@CCacheAppInfo@@QEBAPEBVCCacheShortcut@@QEBXHPEAPEBU-$OFFSET@VCCacheShortcut@.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall CCachedAppEntry::_GetShortcutPidl(CCachedAppEntry *this, int a2)
{
  __int64 ShortcutByIndex; // rax
  int v4; // r8d
  _QWORD *v5; // r9
  const ITEMIDLIST *v6; // rbx
  const ITEMIDLIST *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax

  ShortcutByIndex = CCacheAppInfo::GetShortcutByIndex(*((_QWORD *)this + 21), *((_QWORD *)this + 20), a2, 0LL);
  v6 = 0LL;
  if ( *(_DWORD *)(ShortcutByIndex + 12) == -1 )
    v7 = 0LL;
  else
    v7 = (const ITEMIDLIST *)(*((_QWORD *)this + 20) + *(unsigned int *)(ShortcutByIndex + 12));
  v8 = *(unsigned int *)(CCacheAppInfo::GetShortcutByIndex(*((_QWORD *)this + 21), *((_QWORD *)this + 20), v4, v5) + 8);
  if ( (_DWORD)v8 == -1 )
    v9 = 0LL;
  else
    v9 = *((_QWORD *)this + 20) + v8;
  if ( *(_DWORD *)(v9 + 8) != -1 )
    v6 = (const ITEMIDLIST *)(*((_QWORD *)this + 20) + *(unsigned int *)(v9 + 8));
  return (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(v6, v7);
}
