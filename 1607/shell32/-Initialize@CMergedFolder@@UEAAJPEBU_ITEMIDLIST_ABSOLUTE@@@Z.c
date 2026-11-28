/*
 * XREFs of ?Initialize@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180387E20
 * Callers:
 *     ?Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180381F00 (-Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 */

__int64 __fastcall CMergedFolder::Initialize(CMergedFolder *this, const ITEMIDLIST *a2)
{
  return !Pidl_Set((volatile __int64 *)this + 8, a2) ? 0x8007000E : 0;
}
