/*
 * XREFs of ?Initialize@CBitBucket@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D0060
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 */

__int64 __fastcall CBitBucket::Initialize(CBitBucket *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  return (unsigned int)Pidl_Set((char *)this + 88) == 0 ? 0x8007000E : 0;
}
