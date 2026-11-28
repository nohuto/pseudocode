/*
 * XREFs of ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800DE414
 * Callers:
 *     ?LayoutItems@GridLayoutFactory@@QEAAJAEAVGridLayout@@@Z @ 0x1800DD788 (-LayoutItems@GridLayoutFactory@@QEAAJAEAVGridLayout@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z @ 0x1800DD124 (-GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z.c)
 *     GridLayoutFactory::_ForEachGridItem__lambda_d8d38b7ecc183cf7a075ba43fd3ea28a___ @ 0x1800DD804 (GridLayoutFactory--_ForEachGridItem__lambda_d8d38b7ecc183cf7a075ba43fd3ea28a___.c)
 *     ?_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z @ 0x1800DDC8C (-_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z.c)
 *     ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z @ 0x1800DE05C (-_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800DE2E0 (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800E1CD0 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAXXZ @ 0x1800F7C34 (-RemoveAll@-$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VLayou.c)
 *     ?RemoveAll@?$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutRow@GridLayoutFactory@@@@@@QEAAXXZ @ 0x1800F8EF8 (-RemoveAll@-$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VLayout.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutRow@GridLayoutFactory@@@@@@QEAAJ_K@Z @ 0x180337D64 (-RemoveAt@-$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VLayoutR.c)
 */

Geometry::CSize *__fastcall GridLayoutFactory::_CalculateRowSize(GridLayoutFactory *this, Geometry::CSize *result)
{
  Geometry::CSize *v3; // r12
  int v4; // r14d
  HRESULT v5; // eax
  HRESULT v6; // eax
  unsigned __int64 celem; // rbx
  int v8; // ecx
  unsigned __int64 v9; // rsi
  GridLayoutFactory::LayoutRow *parray; // r13
  GridLayoutFactory::LayoutItem *v11; // r15
  int cxItemPadding; // edx
  unsigned int cyMaxRowHeight; // r12d
  GridLayoutFactory::LayoutItem *v14; // rax
  GridLayoutFactory::LayoutItem *v15; // r13
  CSwitchItemElement *ptr; // rcx
  int (__fastcall *GetWidthForHeight)(IMultitaskingViewGridElement *, int); // rax
  int WidthForHeight; // eax
  int v19; // eax
  int MaximumRowHeight; // eax
  unsigned __int64 cRows[2]; // [rsp+38h] [rbp-41h] BYREF
  CCoSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow> > rgRows; // [rsp+48h] [rbp-31h] BYREF
  CCoSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem> > rgItems; // [rsp+68h] [rbp-11h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]
  int cxLongestRow; // [rsp+E0h] [rbp+67h] BYREF
  Geometry::CSize *v27; // [rsp+E8h] [rbp+6Fh]
  int v28; // [rsp+F0h] [rbp+77h]
  Geometry::CSize rowSize; // [rsp+F8h] [rbp+7Fh] BYREF

  v27 = result;
  v3 = result;
  rowSize.cx = this->_rcTargetRegion.right - this->_rcTargetRegion.left;
  v4 = 0;
  rowSize.cy = this->_metrics.thumbnailMetrics.desiredIconSize.cy
             + this->_metrics.thumbnailMetrics.itemBorder.cyTopHeight
             + this->_metrics.thumbnailMetrics.itemBorder.cyBottomHeight
             + this->_metrics.thumbnailMetrics.iconMargins.cyTopHeight
             + this->_metrics.thumbnailMetrics.iconMargins.cyBottomHeight
             + ThumbnailHeight::GetForScreenHeight(&this->_metrics.thumbnailMetrics.minHeight, this->_hostSize.cy);
  cRows[0] = (unsigned __int64)&rgItems;
  cRows[1] = (unsigned __int64)&rowSize;
  memset(&rgItems, 0, sizeof(rgItems));
  v5 = GridLayoutFactory::_ForEachGridItem__lambda_d8d38b7ecc183cf7a075ba43fd3ea28a___(
         (const GridLayoutFactory::_CalculateRowSize::__l2::<lambda_d8d38b7ecc183cf7a075ba43fd3ea28a> *)this,
         (CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem> > **)cRows);
  if ( rgItems._celem )
  {
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x120u, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", v5);
    }
    else
    {
      memset(&rgRows, 0, sizeof(rgRows));
      v6 = GridLayoutFactory::_CalculateNumberOfRows(this, &rgItems, &rgRows, cRows, &cxLongestRow);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(retaddr, 0x12Bu, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", v6);
      }
      else if ( cxLongestRow < this->_rcTargetRegion.right - this->_rcTargetRegion.left )
      {
        celem = rgRows._celem;
        v8 = 0;
        cxLongestRow = 0;
        if ( !rgRows._celem )
          goto LABEL_29;
        v9 = rgRows._celem;
        do
        {
          parray = rgRows._parray;
          v11 = rgRows._parray[v9 - 1].items._parray;
          cxItemPadding = rgRows._parray[v9 - 1]._cxItemPadding;
          cyMaxRowHeight = rgRows._parray[v9 - 1]._cyMaxRowHeight;
          v14 = &v11[rgRows._parray[v9 - 1].items._celem];
          v28 = cxItemPadding;
          if ( v11 != v14 )
          {
            v15 = v14;
            do
            {
              ptr = (CSwitchItemElement *)v11->_spElement.ptr_;
              GetWidthForHeight = v11->_spElement.ptr_->GetWidthForHeight;
              if ( (char *)GetWidthForHeight == (char *)CSwitchItemElement::GetWidthForHeight )
                WidthForHeight = CSwitchItemElement::GetWidthForHeight(ptr, cyMaxRowHeight);
              else
                WidthForHeight = GetWidthForHeight((IMultitaskingViewGridElement *)ptr, cyMaxRowHeight);
              v4 += WidthForHeight;
              ++v11;
            }
            while ( v11 != v15 );
            parray = rgRows._parray;
            v8 = cxLongestRow;
            cxItemPadding = v28;
          }
          if ( parray[v9 - 1].items._celem > 1 )
            v4 += cxItemPadding * (LODWORD(parray[v9 - 1].items._celem) - 1);
          v19 = v4;
          if ( v8 > v4 )
            v19 = v8;
          v8 = v19;
          cxLongestRow = v19;
          if ( v4 <= this->_rcTargetRegion.right - this->_rcTargetRegion.left )
          {
            CTSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutRow>>::RemoveAt(
              &rgRows,
              celem - 1);
            v8 = cxLongestRow;
          }
          --v9;
          v4 = 0;
          --celem;
        }
        while ( celem );
        v3 = v27;
        if ( rgRows._celem )
        {
          MaximumRowHeight = GridLayoutFactory::_FitRowsToTargetWidth(this, &rgRows);
        }
        else
        {
LABEL_29:
          rowSize.cx = v8;
          MaximumRowHeight = GridLayoutFactory::_GetMaximumRowHeight(this, cRows[0]);
        }
        rowSize.cy = MaximumRowHeight;
      }
      CTSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutRow>>::RemoveAll(&rgRows);
    }
  }
  else
  {
    rowSize.cy = GridLayoutFactory::_GetMaximumRowHeight(this, 1uLL);
  }
  *v3 = rowSize;
  CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::RemoveAll(&rgItems);
  return v3;
}
