/*
 * XREFs of ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800DE2E0
 * Callers:
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800DE414 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 * Callees:
 *     ?GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800DD594 (-GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800DD63C (-GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800DE134 (-_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z.c)
 *     ?s_GetWidthOfLongestRowForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@H@Z @ 0x1800F8928 (-s_GetWidthOfLongestRowForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutRow@GridLayou.c)
 *     ?SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z @ 0x18018A95C (-SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z.c)
 */

__int64 __fastcall GridLayoutFactory::_FitRowsToTargetWidth(
        GridLayoutFactory *this,
        CCoSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow> > *rgRows)
{
  int WidthOfLongestRowForHeight; // r13d
  int cyRowHeight; // r14d
  int v6; // esi
  GridLayoutFactory::LayoutRow *parray; // rdi
  GridLayoutFactory::LayoutRow *v8; // r15
  int v9; // ebx
  int NextMaxHeight; // eax
  GridLayoutFactory::LayoutRow *v11; // rbx
  GridLayoutFactory::LayoutRow *v12; // rdi
  GridLayoutFactory::LayoutRow *v14; // rbx
  GridLayoutFactory::LayoutRow *v15; // rdi
  GridLayoutFactory::LayoutItem *v16; // r14
  __int64 v17; // r15

  WidthOfLongestRowForHeight = 0;
  cyRowHeight = rgRows->_parray->_cyRowHeight;
  v6 = cyRowHeight;
  while ( WidthOfLongestRowForHeight < this->_rcTargetRegion.right - this->_rcTargetRegion.left )
  {
    v6 = 0;
    parray = rgRows->_parray;
    v8 = &rgRows->_parray[rgRows->_celem];
    while ( parray != v8 )
    {
      v9 = parray->_cyRowHeight;
      if ( v9 < (int)GridLayoutFactory::LayoutRow::GetMaxHeight(parray) )
      {
        NextMaxHeight = GridLayoutFactory::LayoutRow::GetNextMaxHeight(parray);
        if ( !v6 || NextMaxHeight < v6 )
          v6 = NextMaxHeight;
      }
      ++parray;
    }
    WidthOfLongestRowForHeight = GridLayoutFactory::s_GetWidthOfLongestRowForHeight(rgRows, v6);
    if ( WidthOfLongestRowForHeight <= this->_rcTargetRegion.right - this->_rcTargetRegion.left )
    {
      v14 = rgRows->_parray;
      v15 = &rgRows->_parray[rgRows->_celem];
      while ( v14 != v15 )
      {
        v16 = v14->items._parray;
        v17 = (__int64)&v14->items._parray[v14->items._celem];
        while ( v16 != (GridLayoutFactory::LayoutItem *)v17 )
          GridLayoutFactory::LayoutItem::SetHeight(v16++, v6);
        v14->_cyRowHeight = v6;
        ++v14;
      }
      cyRowHeight = v6;
    }
  }
  if ( WidthOfLongestRowForHeight > this->_rcTargetRegion.right - this->_rcTargetRegion.left )
  {
    cyRowHeight = v6;
    v11 = rgRows->_parray;
    v12 = &rgRows->_parray[rgRows->_celem];
    while ( v11 != v12 )
    {
      if ( cyRowHeight >= (int)GridLayoutFactory::_FitRowToTargetWidth(this, v11) )
        cyRowHeight = GridLayoutFactory::_FitRowToTargetWidth(this, v11);
      ++v11;
    }
  }
  return (unsigned int)cyRowHeight;
}
