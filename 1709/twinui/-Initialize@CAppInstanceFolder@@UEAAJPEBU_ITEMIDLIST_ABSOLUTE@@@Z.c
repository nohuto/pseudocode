/*
 * XREFs of ?Initialize@CAppInstanceFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180344130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceFolder::Initialize(CAppInstanceFolder *this, const _ITEMIDLIST_ABSOLUTE *pidl)
{
  return SHILClone(pidl, (_ITEMIDLIST **)&this->gap28);
}
