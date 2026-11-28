/*
 * XREFs of ?_IsEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@H@Z @ 0x180318F04
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180318DFC (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CCLSIDInfoCache::_IsEntry(CCLSIDInfoCache *this, const struct _GUID *a2, int a3)
{
  int *v3; // rax
  unsigned int v4; // ebx
  int v6; // eax
  _QWORD *ItemPtr; // rax
  __int64 v8; // rcx

  v3 = (int *)*((_QWORD *)this + 2);
  v4 = 0;
  if ( v3 )
    v6 = *v3;
  else
    v6 = 0;
  if ( a3 < v6 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), a3);
    v8 = *ItemPtr - *(_QWORD *)&a2->Data1;
    if ( *ItemPtr == *(_QWORD *)&a2->Data1 )
      v8 = ItemPtr[1] - *(_QWORD *)a2->Data4;
    return v8 == 0;
  }
  return v4;
}
