/*
 * XREFs of ?GetContentSize@GridRow@@QEBA?AUCSize@Geometry@@XZ @ 0x1800F7854
 * Callers:
 *     ?LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800F78D8 (-LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800E1CD0 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Geometry::CSize *__fastcall GridRow::GetContentSize(GridRow *this, Geometry::CSize *result)
{
  int m_rowHeight; // eax
  Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> *parray; // rdi
  Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> *v6; // rbp
  CSwitchItemElement *ptr; // rcx
  __int64 v8; // rdx
  __int64 (__fastcall *GetWidthForHeight)(CSwitchItemElement *, int); // rax
  int WidthForHeight; // eax

  m_rowHeight = this->m_rowHeight;
  parray = this->m_items._parray;
  result->cx = 0;
  result->cy = m_rowHeight;
  v6 = &parray[this->m_items._celem];
  while ( parray != v6 )
  {
    if ( result->cx )
      result->cx += this->m_horizontalPadding;
    ptr = (CSwitchItemElement *)parray->ptr_;
    v8 = (unsigned int)this->m_rowHeight;
    GetWidthForHeight = (__int64 (__fastcall *)(CSwitchItemElement *, int))parray->ptr_->GetWidthForHeight;
    if ( GetWidthForHeight == CSwitchItemElement::GetWidthForHeight )
      WidthForHeight = CSwitchItemElement::GetWidthForHeight(ptr, v8);
    else
      WidthForHeight = GetWidthForHeight(ptr, v8);
    result->cx += WidthForHeight;
    ++parray;
  }
  return result;
}
