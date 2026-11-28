/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UHANDLERINFO@@@@QEAAXP6AHPEAUHANDLERINFO@@PEAX@Z1@Z @ 0x18037E6C4
 * Callers:
 *     ??_GCItemHandlerCache@@AEAAPEAXI@Z @ 0x18037E37C (--_GCItemHandlerCache@@AEAAPEAXI@Z.c)
 *     ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ @ 0x18037F3FC (-_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18037F848 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<HANDLERINFO>::DestroyCallback(struct _DSA **a1, __int64 a2, void *a3)
{
  struct _DSA *v4; // rcx

  v4 = *a1;
  if ( v4 )
  {
    g_pfn_DSA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DSA_ClearHandlerInfo, a3);
    *a1 = 0LL;
  }
}
