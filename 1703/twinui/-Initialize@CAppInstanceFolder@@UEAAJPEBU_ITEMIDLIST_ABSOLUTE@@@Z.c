/*
 * XREFs of ?Initialize@CAppInstanceFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180378D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceFolder::Initialize(CAppInstanceFolder *this, const _ITEMIDLIST_ABSOLUTE *pidl)
{
  return SHILClone(pidl, (_ITEMIDLIST **)&this->CItemIDFactory<APPINSTITEM,1346449985>);
}
