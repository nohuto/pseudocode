/*
 * XREFs of ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1800A1190
 * Callers:
 *     ?IsEmptyFrame@CMultitaskingViewFrame@@UEAA_NXZ @ 0x180015AC0 (-IsEmptyFrame@CMultitaskingViewFrame@@UEAA_NXZ.c)
 *     ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1800A1190 (-IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 *     ?ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800A1220 (-ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18013F9B0 (-ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?IsEmpty@CScrollViewerHost@@UEAA_NXZ @ 0x180140E30 (-IsEmpty@CScrollViewerHost@@UEAA_NXZ.c)
 * Callees:
 *     ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1800A1190 (-IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 *     ?IsEmpty@CScrollViewerHost@@UEAA_NXZ @ 0x180140E30 (-IsEmpty@CScrollViewerHost@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CMultitaskingViewElementBase::IsEmpty(CMultitaskingViewElementBase ***this)
{
  CMultitaskingViewElementBase **v2; // rbx
  CMultitaskingViewElementBase **v3; // rdi
  CMultitaskingViewElementBase *v4; // rcx
  __int64 (*v5)(void); // rax
  char IsEmpty; // al

  if ( !((unsigned __int8 (__fastcall *)(CMultitaskingViewElementBase ***))(*this)[76])(this) )
    return 0;
  v2 = this[1];
  v3 = &v2[(_QWORD)this[2]];
  while ( v2 != v3 )
  {
    v4 = *v2;
    v5 = *(__int64 (**)(void))(*(_QWORD *)*v2 + 408LL);
    if ( (char *)v5 == (char *)CMultitaskingViewElementBase::IsEmpty )
    {
      IsEmpty = CMultitaskingViewElementBase::IsEmpty(v4);
    }
    else if ( (char *)v5 == (char *)CScrollViewerHost::IsEmpty )
    {
      IsEmpty = CScrollViewerHost::IsEmpty(v4);
    }
    else
    {
      IsEmpty = v5();
    }
    if ( !IsEmpty )
      return 0;
    ++v2;
  }
  return 1;
}
