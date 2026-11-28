/*
 * XREFs of ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1800F0BCC
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008D180 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804CFA10 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804CFD0C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
