/*
 * XREFs of ?LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800F78D8
 * Callers:
 *     ?LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800F74CC (-LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800E1CD0 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E83C0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800EA3A0 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?GetContentSize@GridRow@@QEBA?AUCSize@Geometry@@XZ @ 0x1800F7854 (-GetContentSize@GridRow@@QEBA-AUCSize@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall GridRow::LayoutRow(GridRow *this, const Geometry::CRect *position)
{
  int left; // edi
  int top; // r15d
  Geometry::CSize *ContentSize; // rax
  int v7; // r9d
  int v8; // esi
  Geometry::CRect v9; // xmm6
  LANGID ThreadUILanguage_0; // ax
  int v11; // eax
  Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> *parray; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> *v13; // r12
  __int64 v14; // rdi
  unsigned int v15; // esi
  IMultitaskingViewGridElement *ptr; // rcx
  CSwitchItemElement *v17; // rcx
  __int64 (__fastcall *RemoveChild)(CSwitchItemElement *, int); // rax
  int WidthForHeight; // eax
  int v20; // r8d
  int v21; // edx
  int v22; // ecx
  void (__fastcall *SetPosition)(IMultitaskingViewElement *, const Geometry::CRect *); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v24; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> layoutItem; // [rsp+20h] [rbp-50h] BYREF
  Geometry::CRect layoutPosition; // [rsp+30h] [rbp-40h]
  Geometry::CRect itemPosition; // [rsp+40h] [rbp-30h] BYREF

  left = position->left;
  top = position->top;
  ContentSize = GridRow::GetContentSize(this, (Geometry::CSize *)&layoutItem);
  layoutPosition.top = top;
  v7 = left + ContentSize->cx;
  v8 = top + ContentSize->cy;
  LODWORD(ContentSize) = position->right - v7;
  layoutPosition.bottom = v8;
  LODWORD(ContentSize) = (left + (int)ContentSize - position->left) / 2;
  layoutPosition.right = (_DWORD)ContentSize + v7;
  layoutPosition.left = (_DWORD)ContentSize + left;
  v9 = layoutPosition;
  this->m_layoutPosition = layoutPosition;
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  v11 = IsBiDiLocale(ThreadUILanguage_0);
  parray = this->m_items._parray;
  v13 = &parray[this->m_items._celem];
  if ( parray != v13 )
  {
    v14 = v11;
    v15 = v8 - top;
    while ( 1 )
    {
      ptr = parray->ptr_;
      layoutItem.ptr_ = 0LL;
      ptr->QueryInterface(ptr, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, (void **)&layoutItem.ptr_);
      v17 = (CSwitchItemElement *)parray->ptr_;
      itemPosition = v9;
      RemoveChild = (__int64 (__fastcall *)(CSwitchItemElement *, int))v17->RemoveChild;
      if ( RemoveChild == CSwitchItemElement::GetWidthForHeight )
        WidthForHeight = CSwitchItemElement::GetWidthForHeight(v17, v15);
      else
        WidthForHeight = RemoveChild(v17, v15);
      v20 = itemPosition.left;
      v21 = WidthForHeight + itemPosition.left;
      v22 = WidthForHeight + itemPosition.left + this->m_horizontalPadding;
      itemPosition.right = WidthForHeight + itemPosition.left;
      layoutPosition.left = v22;
      if ( v14 )
      {
        itemPosition.left = this->m_layoutPosition.left + this->m_layoutPosition.right - v21;
        itemPosition.right = itemPosition.left - v20 + v21;
      }
      SetPosition = layoutItem.ptr_->SetPosition;
      if ( (char *)SetPosition == (char *)CMultitaskingViewElementBase::SetPosition )
        CMultitaskingViewElementBase::SetPosition((CMultitaskingViewElementBase *)layoutItem.ptr_, &itemPosition);
      else
        SetPosition(layoutItem.ptr_, &itemPosition);
      v24 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)layoutItem.ptr_;
      if ( layoutItem.ptr_ )
      {
        layoutItem.ptr_ = 0LL;
        Release = v24->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v24);
        else
          Release(v24);
      }
      if ( ++parray == v13 )
        break;
      v9 = layoutPosition;
    }
  }
}
