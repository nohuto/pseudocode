/*
 * XREFs of ?ThumbnailSizeChanged@SwitchItemThumbnailElement@@UEAAXPEAX@Z @ 0x180012D00
 * Callers:
 *     ?ThumbnailSizeChanged@CMultitaskingViewElementBase@@UEAAXPEAX@Z @ 0x180012360 (-ThumbnailSizeChanged@CMultitaskingViewElementBase@@UEAAXPEAX@Z.c)
 * Callees:
 *     ?MatchesHThumbnail@CDCompWindowThumbnail@@UEAAHPEAX@Z @ 0x180012F40 (-MatchesHThumbnail@CDCompWindowThumbnail@@UEAAHPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SwitchItemThumbnailElement::ThumbnailSizeChanged(SwitchItemThumbnailElement *this, void *a2)
{
  CDCompWindowThumbnail *v3; // rcx
  __int64 (__fastcall *v4)(CDCompWindowThumbnail *__hidden, void *); // rax
  int v5; // eax

  v3 = (CDCompWindowThumbnail *)*((_QWORD *)this + 71);
  if ( v3 )
  {
    v4 = *(__int64 (__fastcall **)(CDCompWindowThumbnail *__hidden, void *))(*(_QWORD *)v3 + 200LL);
    if ( v4 == CDCompWindowThumbnail::MatchesHThumbnail )
      v5 = CDCompWindowThumbnail::MatchesHThumbnail(v3, a2);
    else
      v5 = v4(v3, a2);
    if ( v5 )
      SwitchItemThumbnailElement::InvalidateThumbnailVisual(this);
  }
}
