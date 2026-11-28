/*
 * XREFs of ?LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800F74CC
 * Callers:
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x1800DA650 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 * Callees:
 *     ?LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800F78D8 (-LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??_GGridRow@@QEAAPEAXI@Z @ 0x18018A940 (--_GGridRow@@QEAAPEAXI@Z.c)
 */

void __fastcall GridLayout::LayoutRows(GridLayout *this, const Geometry::CRect *position)
{
  unsigned __int64 celem; // rsi
  const Geometry::CRect *v3; // r13
  const Geometry::CRect *v5; // r14
  __int64 v6; // rdi
  GridRow *parray; // rax
  int m_verticalPadding; // r9d
  int v9; // r8d
  int m_rowHeight; // r10d
  int v11; // ecx
  int v12; // edi
  GridRow *v13; // rsi
  int v14; // r8d
  unsigned __int64 v15; // r12
  GridRow *v16; // r12
  Geometry::CRect si128; // xmm0
  Geometry::CRect *p_m_layoutPosition; // r14
  int v19; // eax
  Geometry::CRect v20; // xmm0
  Geometry::CRect v21; // xmm1
  Geometry::CRect nextRow; // [rsp+20h] [rbp-50h] BYREF
  Geometry::CRect totalRows; // [rsp+30h] [rbp-40h] BYREF
  Geometry::CRect visibleRows; // [rsp+40h] [rbp-30h] BYREF
  Geometry::CRect curRow; // [rsp+50h] [rbp-20h] BYREF

  celem = this->m_rows._celem;
  v3 = position;
  if ( celem )
  {
    v5 = (const Geometry::CRect *)(celem - 1);
    v6 = 56 * celem - 56;
    do
    {
      parray = this->m_rows._parray;
      if ( !*(unsigned __int64 *)((char *)&parray->m_items._celem + v6) && (unsigned __int64)v5 < this->m_rows._celem )
      {
        GridRow::`scalar deleting destructor'((GridRow *)((char *)parray + v6), (unsigned int)position);
        position = (const Geometry::CRect *)this->m_rows._celem;
        if ( v5 != (const Geometry::CRect *)((char *)&position[-1].bottom + 3) )
          memmove(
            (char *)this->m_rows._parray + v6,
            (char *)&this->m_rows._parray[1] + v6,
            56 * ((char *)position - (char *)v5) - 56);
        --this->m_rows._celem;
      }
      v5 = (const Geometry::CRect *)((char *)v5 - 1);
      v6 -= 56LL;
      --celem;
    }
    while ( celem );
  }
  m_verticalPadding = this->m_verticalPadding;
  v9 = v3->bottom - v3->top;
  m_rowHeight = this->m_rowHeight;
  v11 = this->m_rows._celem;
  if ( (m_verticalPadding + v9) / (m_rowHeight + m_verticalPadding) < v11 )
    v11 = (m_verticalPadding + v9) / (m_rowHeight + m_verticalPadding);
  if ( v11 <= 0 )
    v12 = v3->bottom - v3->top;
  else
    v12 = v11 * m_rowHeight + m_verticalPadding * (v11 - 1);
  v13 = this->m_rows._parray;
  v14 = v9 - v12;
  v15 = this->m_rows._celem;
  nextRow = *v3;
  v16 = &v13[v15];
  si128 = 0LL;
  totalRows = 0LL;
  nextRow.bottom = v14 / 2 + m_rowHeight + nextRow.top;
  nextRow.top += v14 / 2;
  if ( v13 != v16 )
  {
    p_m_layoutPosition = &v13->m_layoutPosition;
    do
    {
      GridRow::LayoutRow(v13, &nextRow);
      v19 = this->m_verticalPadding + this->m_rowHeight;
      v20 = *p_m_layoutPosition;
      nextRow.bottom += v19;
      nextRow.top += v19;
      curRow = v20;
      UnionRect(&totalRows, &totalRows, &curRow);
      ++v13;
      p_m_layoutPosition = (Geometry::CRect *)((char *)p_m_layoutPosition + 56);
    }
    while ( v13 != v16 );
    si128 = (Geometry::CRect)_mm_load_si128((const __m128i *)&totalRows);
  }
  visibleRows = si128;
  visibleRows.bottom = v12 + si128.top;
  IntersectRect(&visibleRows, v3, &visibleRows);
  v21 = visibleRows;
  this->m_totalBounds = totalRows;
  this->m_visibleBounds = v21;
  this->m_canScroll = this->m_totalBounds.bottom - this->m_totalBounds.top > this->m_visibleBounds.bottom
                                                                           - this->m_visibleBounds.top;
}
