/*
 * XREFs of ?LayoutItems@GridLayoutFactory@@QEAAJAEAVGridLayout@@@Z @ 0x1800DD788
 * Callers:
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x1800DA650 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z @ 0x1800DDBDC (-_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z.c)
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800DE414 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x1800F7668 (-Reset@GridLayout@@QEAAXXZ.c)
 */

__int64 __fastcall GridLayoutFactory::LayoutItems(GridLayoutFactory *this, GridLayout *gridLayout)
{
  Geometry::CSize *v4; // rax
  unsigned int cyRowSpacing; // edi
  unsigned int cxItemSpacing; // ebx
  const Geometry::CSize *v7; // rbp
  int cy; // esi
  HRESULT v9; // eax
  unsigned int v10; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Geometry::CSize v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = GridLayoutFactory::_CalculateRowSize(this, &v13);
  cyRowSpacing = this->_metrics.cyRowSpacing;
  cxItemSpacing = this->_metrics.cxItemSpacing;
  v7 = v4;
  cy = v4->cy;
  GridLayout::Reset(gridLayout);
  gridLayout->m_horizontalPadding = cxItemSpacing;
  gridLayout->m_verticalPadding = cyRowSpacing;
  gridLayout->m_rowHeight = cy;
  v9 = GridLayoutFactory::_AssignItemsToRows(this, gridLayout, v7);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0xBBu, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", v9);
  return v10;
}
