/*
 * XREFs of ?OnPropertyChanged@CPreviewThumbnailInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180115FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x180002E30 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 */

void __fastcall CPreviewThumbnailInner::OnPropertyChanged(
        CPreviewThumbnailInner *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct tagSIZE *Size; // rbx
  const struct tagSIZE *v10; // rdx

  if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::SizeInLayoutProp()
    && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    Size = DirectUI::Value::GetSize(a5);
    v10 = DirectUI::Value::GetSize(a4);
    if ( *((_DWORD *)this + 67) )
    {
      if ( Size->cx != v10->cx || !v10->cy )
        goto LABEL_7;
    }
    else if ( Size->cy != v10->cy || !v10->cx )
    {
LABEL_7:
      CPreviewThumbnailInner::_FetchThumbnail(this, 0LL, *Size);
    }
  }
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
