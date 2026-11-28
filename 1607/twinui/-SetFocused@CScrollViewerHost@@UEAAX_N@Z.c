/*
 * XREFs of ?SetFocused@CScrollViewerHost@@UEAAX_N@Z @ 0x180140ED0
 * Callers:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800A0690 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800A0690 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x1800A0C00 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18013CDDC (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewerHost::SetFocused(CScrollViewerHost *this, char a2)
{
  void (__fastcall *v3)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *); // rax
  struct IMultitaskingViewElement *v4; // [rsp+30h] [rbp+8h] BYREF

  CMultitaskingViewElementBase::SetFocused(this, a2);
  if ( *((_BYTE *)this + 168) && !*((_QWORD *)this + 20) )
  {
    v4 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>((_QWORD *)this + 55, (__int64)&v4) >= 0 )
    {
      v3 = *(void (__fastcall **)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *))(*(_QWORD *)this + 288LL);
      if ( v3 == CMultitaskingViewElementBase::SetChildFocus )
        CMultitaskingViewElementBase::SetChildFocus(this, v4);
      else
        v3(this, v4);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v4);
  }
}
