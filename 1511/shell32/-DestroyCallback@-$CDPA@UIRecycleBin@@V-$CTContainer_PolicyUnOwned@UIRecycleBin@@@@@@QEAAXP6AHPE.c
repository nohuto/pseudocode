/*
 * XREFs of ?DestroyCallback@?$CDPA@UIRecycleBin@@V?$CTContainer_PolicyUnOwned@UIRecycleBin@@@@@@QEAAXP6AHPEAUIRecycleBin@@PEAX@Z1@Z @ 0x1800DA240
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800B0050 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x1800B0644 (--1CRecycleBinManager@@EEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<IRecycleBin,CTContainer_PolicyUnOwned<IRecycleBin>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_ReleaseCB<IRecycleBin>, 0LL);
    *a1 = 0LL;
  }
}
