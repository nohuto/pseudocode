/*
 * XREFs of ?ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800A1220
 * Callers:
 *     ?ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800A1220 (-ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ.c)
 * Callees:
 *     ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1800A1190 (-IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 *     ?IsEmpty@CScrollViewerHost@@UEAA_NXZ @ 0x180140E30 (-IsEmpty@CScrollViewerHost@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::ChildBecameEmpty(CMultitaskingViewElementBase *this)
{
  CMultitaskingViewElementBase *v1; // rbx
  bool (__fastcall *v2)(CScrollViewerHost *__hidden); // rax
  char IsEmpty; // al
  void (*v4)(void); // rax

  while ( 1 )
  {
    v1 = this;
    if ( !*((_QWORD *)this + 9) )
      break;
    v2 = *(bool (__fastcall **)(CScrollViewerHost *__hidden))(*(_QWORD *)this + 408LL);
    if ( (char *)v2 == (char *)CMultitaskingViewElementBase::IsEmpty )
      IsEmpty = CMultitaskingViewElementBase::IsEmpty((CMultitaskingViewElementBase ***)this);
    else
      IsEmpty = v2 == CScrollViewerHost::IsEmpty ? CScrollViewerHost::IsEmpty(this) : v2(this);
    if ( !IsEmpty )
      break;
    this = (CMultitaskingViewElementBase *)*((_QWORD *)v1 + 9);
    v4 = *(void (**)(void))(*(_QWORD *)this + 416LL);
    if ( (char *)v4 != (char *)CMultitaskingViewElementBase::ChildBecameEmpty )
    {
      if ( (char *)v4 == (char *)CMultitaskingViewFrameElement::ChildBecameEmpty )
        CMultitaskingViewFrameElement::ChildBecameEmpty(this);
      else
        v4();
      return;
    }
  }
}
