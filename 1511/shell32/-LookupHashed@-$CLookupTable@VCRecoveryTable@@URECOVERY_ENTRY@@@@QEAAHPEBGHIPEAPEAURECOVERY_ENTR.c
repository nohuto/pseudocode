/*
 * XREFs of ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x1800EEB3C
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800EF638 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800EFB10 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 */

__int64 __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
        struct _DSA **a1,
        const void *a2,
        int a3,
        int a4)
{
  unsigned int v4; // ebp
  struct _DSA *v8; // rcx
  int v9; // esi
  int v10; // edi
  char *ItemPtr; // rax
  const void **v12; // rbx
  int v14; // ecx
  int v15; // ecx
  bool v16; // zf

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
        v14 = *((unsigned __int16 *)v12 - 8);
        if ( v14 != a4 )
          goto LABEL_7;
        v15 = (v14 & 3) - 1;
        if ( v15 )
        {
          if ( v15 != 1 || (unsigned int)ILGetSizeAndDepth(a2, 0LL) != *(unsigned __int16 *)v12 )
            goto LABEL_7;
          v16 = memcmp_0(a2, *(v12 - 1), *(unsigned __int16 *)v12) == 0;
        }
        else
        {
          v16 = *(v12 - 1) == a2;
        }
        if ( v16 )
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
