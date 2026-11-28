/*
 * XREFs of ?GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z @ 0x180003614
 * Callers:
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x180003A8C (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 * Callees:
 *     ?s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z @ 0x1800070B8 (-s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z.c)
 */

__int64 __fastcall GetTargetImageList(int a1, unsigned int a2, struct IGangImageList *a3, __int64 a4, unsigned int *a5)
{
  __int64 v8; // rax
  bool v10; // [rsp+20h] [rbp-18h]

  v8 = Global_WindowsStorage_Untyped_rgshil();
  return CThumbnailLookupTable::s_GetTargetImageList(a1, a2, a3, *(_DWORD *)(v8 + 72), v10, a5);
}
