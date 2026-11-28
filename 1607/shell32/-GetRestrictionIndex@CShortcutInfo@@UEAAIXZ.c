/*
 * XREFs of ?GetRestrictionIndex@CShortcutInfo@@UEAAIXZ @ 0x1800FB390
 * Callers:
 *     ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F16E0 (-GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcutInfo::GetRestrictionIndex(CShortcutInfo *this)
{
  return *(unsigned int *)(*((_QWORD *)this + 2) + 72LL);
}
