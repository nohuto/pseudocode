/*
 * XREFs of ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x1800C05F4
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x1800BFBB0 (Shell_GetCachedImageIndexW.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800C1460 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 */

__int64 __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
        struct _DSA **a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        int a3,
        int a4)
{
  unsigned int v4; // ebp
  struct _DSA *v8; // rcx
  int v9; // esi
  int v10; // edi
  char *ItemPtr; // rax
  const void **v12; // rbx
  int v13; // ecx
  int v14; // ecx
  bool v15; // zf

  v4 = -1;
  if ( a2 )
  {
    v8 = *a1;
    v9 = v8 ? *(_DWORD *)v8 : 0;
    v10 = 0;
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v8, 0);
    if ( v9 > 0 )
    {
      v12 = (const void **)(ItemPtr + 16);
      do
      {
        if ( *(_DWORD *)v12 != a3 )
          goto LABEL_7;
        v13 = *((unsigned __int16 *)v12 - 8);
        if ( v13 != a4 )
          goto LABEL_7;
        v14 = (v13 & 3) - 1;
        if ( v14 )
        {
          if ( v14 != 1 || ILGetSizeAndDepth(a2, 0LL) != *(unsigned __int16 *)v12 )
            goto LABEL_7;
          v15 = memcmp_0(a2, *(v12 - 1), *(unsigned __int16 *)v12) == 0;
        }
        else
        {
          v15 = *(v12 - 1) == a2;
        }
        if ( v15 )
          return (unsigned int)v10;
LABEL_7:
        ++v10;
        v12 += 3;
      }
      while ( v10 < v9 );
    }
  }
  return v4;
}
