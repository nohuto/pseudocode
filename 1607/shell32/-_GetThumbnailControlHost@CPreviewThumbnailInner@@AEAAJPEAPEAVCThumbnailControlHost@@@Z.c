/*
 * XREFs of ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x180116690
 * Callers:
 *     ?_SelfLayoutDoLayout@CPreviewThumbnailInner@@MEAAXHH@Z @ 0x180002B70 (-_SelfLayoutDoLayout@CPreviewThumbnailInner@@MEAAXHH@Z.c)
 *     ?_SelfLayoutUpdateDesiredSize@CPreviewThumbnailInner@@MEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x180002C50 (-_SelfLayoutUpdateDesiredSize@CPreviewThumbnailInner@@MEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x180002D74 (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x180002E30 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x18018C6C0 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x18042290C (-_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnailInner::_GetThumbnailControlHost(
        CPreviewThumbnailInner *this,
        struct CThumbnailControlHost **a2)
{
  unsigned int v4; // edi
  unsigned __int16 v5; // ax
  struct CThumbnailControlHost *Descendent; // rax

  *a2 = 0LL;
  v4 = -2147467259;
  v5 = StrToID(L"Thumbnail");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    *a2 = Descendent;
    return 0;
  }
  return v4;
}
