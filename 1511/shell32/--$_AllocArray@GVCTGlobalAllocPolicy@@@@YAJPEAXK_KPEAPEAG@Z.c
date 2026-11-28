/*
 * XREFs of ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18024097C
 * Callers:
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180211170 (-_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@.c)
 *     GetShellItemsAsTextHGLOBAL @ 0x180244C34 (GetShellItemsAsTextHGLOBAL.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1802E6FFC (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _AllocArray<unsigned short,CTGlobalAllocPolicy>(void *a1, char a2, unsigned __int64 a3, void **a4)
{
  *a4 = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
    return CTGlobalAllocPolicy::Alloc(a1, a2, 2 * a3, a4);
  else
    return 2147942934LL;
}
