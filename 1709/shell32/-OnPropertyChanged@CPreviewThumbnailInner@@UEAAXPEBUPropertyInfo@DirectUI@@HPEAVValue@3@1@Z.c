/*
 * XREFs of ?OnPropertyChanged@CPreviewThumbnailInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180003070
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18006D7EC (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x180393FB0 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 */

void __fastcall CPreviewThumbnailInner::OnPropertyChanged(
        CPreviewThumbnailInner *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct tagSIZE *Size; // rbx
  const struct tagSIZE *v10; // rax

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::SizeInLayoutProp) )
  {
    Size = DirectUI::Value::GetSize(a5);
    v10 = DirectUI::Value::GetSize(a4);
    if ( *((_DWORD *)this + 67) )
    {
      if ( Size->cx == v10->cx && v10->cy )
        goto LABEL_2;
    }
    else if ( Size->cy == v10->cy && v10->cx )
    {
      goto LABEL_2;
    }
    CPreviewThumbnailInner::_FetchThumbnail(this, 0LL, *Size);
  }
LABEL_2:
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
