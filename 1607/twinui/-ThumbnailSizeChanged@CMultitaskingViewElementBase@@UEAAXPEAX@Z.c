/*
 * XREFs of ?ThumbnailSizeChanged@CMultitaskingViewElementBase@@UEAAXPEAX@Z @ 0x180012360
 * Callers:
 *     ?ThumbnailSizeChanged@CMultitaskingViewElementBase@@UEAAXPEAX@Z @ 0x180012360 (-ThumbnailSizeChanged@CMultitaskingViewElementBase@@UEAAXPEAX@Z.c)
 *     ?_OnThumbnailSizeChanged@CMultitaskingViewFrame@@AEAAXPEAX@Z @ 0x1800154DC (-_OnThumbnailSizeChanged@CMultitaskingViewFrame@@AEAAXPEAX@Z.c)
 * Callees:
 *     ?ThumbnailSizeChanged@CMultitaskingViewElementBase@@UEAAXPEAX@Z @ 0x180012360 (-ThumbnailSizeChanged@CMultitaskingViewElementBase@@UEAAXPEAX@Z.c)
 *     ?ThumbnailSizeChanged@SwitchItemThumbnailElement@@UEAAXPEAX@Z @ 0x180012D00 (-ThumbnailSizeChanged@SwitchItemThumbnailElement@@UEAAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::ThumbnailSizeChanged(CMultitaskingViewElementBase *this, void *a2)
{
  CMultitaskingViewElementBase **v2; // rbx
  CMultitaskingViewElementBase **v4; // rsi
  CMultitaskingViewElementBase *v5; // rcx
  void (__fastcall *v6)(CMultitaskingViewElementBase *__hidden, void *); // rax

  v2 = (CMultitaskingViewElementBase **)*((_QWORD *)this + 1);
  v4 = &v2[*((_QWORD *)this + 2)];
  while ( v2 != v4 )
  {
    v5 = *v2;
    v6 = *(void (__fastcall **)(CMultitaskingViewElementBase *__hidden, void *))(*(_QWORD *)*v2 + 480LL);
    if ( v6 == CMultitaskingViewElementBase::ThumbnailSizeChanged )
    {
      CMultitaskingViewElementBase::ThumbnailSizeChanged(v5, a2);
    }
    else if ( v6 == SwitchItemThumbnailElement::ThumbnailSizeChanged )
    {
      SwitchItemThumbnailElement::ThumbnailSizeChanged(v5, a2);
    }
    else
    {
      v6(v5, a2);
    }
    ++v2;
  }
}
