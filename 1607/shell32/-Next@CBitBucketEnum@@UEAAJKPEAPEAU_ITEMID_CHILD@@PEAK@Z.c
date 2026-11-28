/*
 * XREFs of ?Next@CBitBucketEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180353460
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ @ 0x180353D90 (-_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ.c)
 */

__int64 __fastcall CBitBucketEnum::Next(HDPA *this, __int64 a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  const struct _ITEMIDLIST_RELATIVE *Ptr; // rax

  v4 = 0;
  *a3 = 0LL;
  result = CBitBucketEnum::_BuildEnumDPA((CBitBucketEnum *)this);
  if ( (int)result >= 0 )
  {
    Ptr = (const struct _ITEMIDLIST_RELATIVE *)g_pfn_DPA_GetPtr(this[3], *((int *)this + 8));
    if ( Ptr )
    {
      result = SHILCloneFirst(Ptr, a3);
      ++*((_DWORD *)this + 8);
    }
    else
    {
      result = 1LL;
    }
  }
  if ( a4 )
  {
    LOBYTE(v4) = (_DWORD)result == 0;
    *a4 = v4;
  }
  return result;
}
