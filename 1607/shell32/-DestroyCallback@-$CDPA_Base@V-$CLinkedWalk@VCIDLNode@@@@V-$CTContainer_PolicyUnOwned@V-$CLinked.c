/*
 * XREFs of ?DestroyCallback@?$CDPA_Base@V?$CLinkedWalk@VCIDLNode@@@@V?$CTContainer_PolicyUnOwned@V?$CLinkedWalk@VCIDLNode@@@@@@@@QEAAXP6AHPEAV?$CLinkedWalk@VCIDLNode@@@@PEAX@Z1@Z @ 0x18025BDAC
 * Callers:
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18006FF64 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x180284CA4 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1802B7410 (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1803073B0 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x18049A134 (--1CACWordBreaker@@MEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA_Base<CLinkedWalk<CIDLNode>,CTContainer_PolicyUnOwned<CLinkedWalk<CIDLNode>>>::DestroyCallback(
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
