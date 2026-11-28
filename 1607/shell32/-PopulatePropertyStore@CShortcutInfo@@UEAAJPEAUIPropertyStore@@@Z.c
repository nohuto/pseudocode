/*
 * XREFs of ?PopulatePropertyStore@CShortcutInfo@@UEAAJPEAUIPropertyStore@@@Z @ 0x1800FB370
 * Callers:
 *     ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F16E0 (-GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcutInfo::PopulatePropertyStore(CShortcutInfo *this, struct IPropertyStore *a2)
{
  return CCacheShortcut::PopulatePropertyStore(*((CCacheShortcut **)this + 2), *((char **)this + 3), a2);
}
