/*
 * XREFs of ?Initialize@CBitBucket@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A37D0
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x1800BA1AC (Pidl_Set.c)
 */

__int64 __fastcall CBitBucket::Initialize(CBitBucket *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  return (unsigned int)Pidl_Set((char *)this + 88, a2) == 0 ? 0x8007000E : 0;
}
