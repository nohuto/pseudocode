/*
 * XREFs of ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1800D9C14
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180099204 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ??_GCAppResolverExclusionFilter@@UEAAPEAXI@Z @ 0x1800D9600 (--_GCAppResolverExclusionFilter@@UEAAPEAXI@Z.c)
 *     ??_GCPublishedItemEnumerator@@AEAAPEAXI@Z @ 0x18036C448 (--_GCPublishedItemEnumerator@@AEAAPEAXI@Z.c)
 *     ??1COtherUserEnumerator@@MEAA@XZ @ 0x18038C9F4 (--1COtherUserEnumerator@@MEAA@XZ.c)
 *     ?FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1803B0DC4 (-FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CHomeGroupUserShareEnumerator@@MEAA@XZ @ 0x1804AB1E0 (--1CHomeGroupUserShareEnumerator@@MEAA@XZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804D314C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804D33E0 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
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
