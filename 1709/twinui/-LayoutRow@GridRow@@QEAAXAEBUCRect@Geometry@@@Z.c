/*
 * XREFs of ?LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800DAC3C
 * Callers:
 *     ?LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800DA838 (-LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800C3210 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingElement@@UIMultitaskingViewGridElement@@UISwitchItemElement@@UIGlyphButtonHost@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C36F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingEleme.c)
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800C5B00 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     ?GetContentSize@GridRow@@QEBA?AUCSize@Geometry@@XZ @ 0x1800DABB8 (-GetContentSize@GridRow@@QEBA-AUCSize@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall GridRow::LayoutRow(GridRow *this, const Geometry::CRect *position)
{
  int left; // edi
  int top; // r15d
  Geometry::CSize *ContentSize; // rax
  int v7; // r9d
  int v8; // esi
  Geometry::CRect v9; // xmm6
  LANGID ThreadUILanguage; // ax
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
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *v24; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *); // rax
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
  layoutPosition.left = left + (_DWORD)ContentSize;
  v9 = layoutPosition;
  this->m_layoutPosition = layoutPosition;
  ThreadUILanguage = GetThreadUILanguage();
  v11 = IsBiDiLocale(ThreadUILanguage);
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
        CMultitaskingViewElementBase::SetPosition(
          (CMultitaskingViewElementBase *)layoutItem.ptr_,
          ($994085D120EB6AE85EC00A1551F6C780 *)&itemPosition);
      else
        SetPosition(layoutItem.ptr_, &itemPosition);
      v24 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *)layoutItem.ptr_;
      if ( layoutItem.ptr_ )
      {
        layoutItem.ptr_ = 0LL;
        Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *))v24->Release;
        if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release(v24);
        else
          Release(v24);
      }
      if ( ++parray == v13 )
        break;
      v9 = layoutPosition;
    }
  }
}
