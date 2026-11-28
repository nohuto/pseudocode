/*
 * XREFs of ?Initialize@CFSFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180421A60
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetForInitialize@CFSFolder@@IEAAJXZ @ 0x180097128 (-_ResetForInitialize@CFSFolder@@IEAAJXZ.c)
 */

__int64 __fastcall CFSFolder::Initialize(struct _ITEMIDLIST_RELATIVE **this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CFSFolder::_ResetForInitialize((CFSFolder *)(this - 9));
  return SHILClone(a2, this + 45);
}
