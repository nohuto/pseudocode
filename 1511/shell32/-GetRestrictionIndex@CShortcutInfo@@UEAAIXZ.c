/*
 * XREFs of ?GetRestrictionIndex@CShortcutInfo@@UEAAIXZ @ 0x1800A63A0
 * Callers:
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F6128 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcutInfo::GetRestrictionIndex(CShortcutInfo *this)
{
  return *(unsigned int *)(*((_QWORD *)this + 2) + 72LL);
}
