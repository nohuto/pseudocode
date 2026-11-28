/*
 * XREFs of ?GetParentID@CDisplayInfo@@UEAAPEBGXZ @ 0x1800A6800
 * Callers:
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F6128 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CDisplayInfo::GetParentID(CDisplayInfo *this)
{
  __int64 v1; // rdx

  v1 = *(unsigned int *)(*((_QWORD *)this + 2) + 76LL);
  if ( (_DWORD)v1 == -1 )
    return 0LL;
  else
    return (const unsigned __int16 *)(*((_QWORD *)this + 3) + v1);
}
