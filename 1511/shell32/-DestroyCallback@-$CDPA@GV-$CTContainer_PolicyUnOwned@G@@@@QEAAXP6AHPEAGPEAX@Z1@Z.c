/*
 * XREFs of ?DestroyCallback@?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z @ 0x18003E8AC
 * Callers:
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x18003DF28 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x18025881C (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802A5E94 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x18047D744 (--1CACWordBreaker@@MEAA@XZ.c)
 *     SHDisplayNameFromScopeAndSubQueries @ 0x180500DF8 (SHDisplayNameFromScopeAndSubQueries.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::DestroyCallback(
        struct _DPA **a1,
        int (__stdcall *a2)(void *p, void *pData))
{
  struct _DPA *v3; // rcx

  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, a2, 0LL);
    *a1 = 0LL;
  }
}
