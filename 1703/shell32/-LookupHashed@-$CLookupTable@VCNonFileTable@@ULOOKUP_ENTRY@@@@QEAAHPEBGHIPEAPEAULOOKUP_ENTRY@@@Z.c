/*
 * XREFs of ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x180016F90
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x180035180 (Shell_GetCachedImageIndexW.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180036490 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     ?IsMatch@LOOKUP_ENTRY@@QEAA_NPEBGHI@Z @ 0x180017040 (-IsMatch@LOOKUP_ENTRY@@QEAA_NPEBGHI@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(
        __int64 a1,
        const unsigned __int16 *a2,
        int a3,
        int a4)
{
  unsigned int v4; // esi
  unsigned int v5; // ebp
  struct _DSA *v9; // rcx
  int v10; // ebx
  int v11; // edi
  LOOKUP_ENTRY *ItemPtr; // rcx
  __int64 v13; // rcx
  __int16 v14; // ax

  v4 = -1;
  v5 = *(_DWORD *)(a1 + 8) & a4;
  if ( a2 )
  {
    v9 = *(struct _DSA **)a1;
    v10 = v9 ? *(_DWORD *)v9 : 0;
    v11 = 0;
    ItemPtr = (LOOKUP_ENTRY *)g_pfn_DSA_GetItemPtr(v9, 0);
    if ( v10 > 0 )
    {
      while ( !LOOKUP_ENTRY::IsMatch(ItemPtr, a2, a3, v5) )
      {
        ++v11;
        ItemPtr = (LOOKUP_ENTRY *)(v13 + 24);
        if ( v11 >= v10 )
          return v4;
      }
      v14 = *(_WORD *)(v13 + 6);
      if ( v14 >= 0 )
        *(_WORD *)(v13 + 6) = v14 | 0x8000;
      return *(unsigned int *)(v13 + 8);
    }
  }
  return v4;
}
