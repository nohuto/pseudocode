/*
 * XREFs of ?Initialize@CBitBucket@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180082A10
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x180081D88 (Pidl_Set.c)
 */

__int64 __fastcall CBitBucket::Initialize(CBitBucket *this, const ITEMIDLIST *a2)
{
  return !Pidl_Set((volatile __int64 *)this + 11, a2) ? 0x8007000E : 0;
}
