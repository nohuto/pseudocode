/*
 * XREFs of ?_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z @ 0x1800DDBDC
 * Callers:
 *     ?LayoutItems@GridLayoutFactory@@QEAAJAEAVGridLayout@@@Z @ 0x1800DD788 (-LayoutItems@GridLayoutFactory@@QEAAJAEAVGridLayout@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GridLayoutFactory::_ForEachGridItem__lambda_66f7de167de8a4061a3b35deaf13bdce___ @ 0x1800DD990 (GridLayoutFactory--_ForEachGridItem__lambda_66f7de167de8a4061a3b35deaf13bdce___.c)
 *     ?AddRow@GridLayout@@QEAAJPEA_K@Z @ 0x1800F768C (-AddRow@GridLayout@@QEAAJPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::_AssignItemsToRows(
        GridLayoutFactory *this,
        GridLayout *gridLayout,
        const Geometry::CSize *rowSize)
{
  HRESULT v6; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  unsigned __int64 iCurrentRow; // [rsp+20h] [rbp-30h] BYREF
  GridLayoutFactory::_AssignItemsToRows::__l2::<lambda_66f7de167de8a4061a3b35deaf13bdce> fnCalcRowPositions; // [rsp+28h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int cItems; // [rsp+70h] [rbp+20h] BYREF
  int cxCurRowWidth; // [rsp+88h] [rbp+38h] BYREF

  v6 = this->_spItemArray.ptr_->GetCount(this->_spItemArray.ptr_, &cItems);
  if ( v6 < 0 )
  {
    v9 = 645;
  }
  else
  {
    if ( !cItems )
      return 0LL;
    cxCurRowWidth = 0;
    v6 = GridLayout::AddRow(gridLayout, &iCurrentRow);
    if ( v6 >= 0 )
    {
      fnCalcRowPositions.rowSize = rowSize;
      fnCalcRowPositions.cxCurRowWidth = &cxCurRowWidth;
      fnCalcRowPositions.__this = this;
      fnCalcRowPositions.iCurrentRow = &iCurrentRow;
      fnCalcRowPositions.gridLayout = gridLayout;
      v8 = GridLayoutFactory::_ForEachGridItem__lambda_66f7de167de8a4061a3b35deaf13bdce___(
             (const GridLayoutFactory::_AssignItemsToRows::__l2::<lambda_66f7de167de8a4061a3b35deaf13bdce> *)this,
             (IMultitaskingViewGridElement *)&fnCalcRowPositions);
      v6 = v8;
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0x2AAu, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", v8);
      return (unsigned int)v6;
    }
    v9 = 651;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v9, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", v6);
  return (unsigned int)v6;
}
