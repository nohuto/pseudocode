/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UTOPVIEWENTRY@@@@QEAAXP6AHPEAUTOPVIEWENTRY@@PEAX@Z1@Z @ 0x1800DBFF0
 * Callers:
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180098D8C (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x18023FF4C (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<TOPVIEWENTRY>::DestroyCallback(struct _DSA **a1)
{
  struct _DSA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, DSA_ClearTopViewEntry, 0LL);
    *a1 = 0LL;
  }
}
