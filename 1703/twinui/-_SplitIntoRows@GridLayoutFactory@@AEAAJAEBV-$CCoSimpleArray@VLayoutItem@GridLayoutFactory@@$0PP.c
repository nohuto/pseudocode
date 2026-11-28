/*
 * XREFs of ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800DDD24
 * Callers:
 *     ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z @ 0x1800DE05C (-_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z @ 0x1800DD124 (-GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z.c)
 *     ?_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z @ 0x1800DDC8C (-_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z.c)
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800E1CD0 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ_K0@Z @ 0x1800F7B0C (-_EnsureCapacity@-$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?RemoveAll@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAXXZ @ 0x1800F7C34 (-RemoveAll@-$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VLayou.c)
 *     ??$_Add@$$QEAVLayoutRow@GridLayoutFactory@@@?$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutRow@GridLayoutFactory@@@@@@QEAAJ$$QEAVLayoutRow@GridLayoutFactory@@PEA_K@Z @ 0x1800F8E34 (--$_Add@$$QEAVLayoutRow@GridLayoutFactory@@@-$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPP.c)
 *     ?RemoveAll@?$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutRow@GridLayoutFactory@@@@@@QEAAXXZ @ 0x1800F8EF8 (-RemoveAll@-$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VLayout.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::_SplitIntoRows(
        GridLayoutFactory *this,
        const CCoSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem> > *rgItems,
        unsigned __int64 cRows,
        CCoSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow> > *rgRows,
        int *pcxLongestRow)
{
  GridLayoutFactory *v5; // r14
  CCoSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow> > *v6; // rdi
  __int64 v9; // rbx
  int cy; // edx
  unsigned __int64 *v11; // r8
  HRESULT v12; // edi
  int v13; // eax
  GridLayoutFactory::LayoutItem *parray; // rdi
  int (__fastcall *v15)(CSwitchItemElement *, int); // r8
  int v16; // esi
  unsigned int v17; // ebx
  unsigned int cxItemSpacing; // eax
  GridLayoutFactory::LayoutItem *v19; // r15
  CSwitchItemElement *ptr; // rcx
  int (__fastcall *GetWidthForHeight)(IMultitaskingViewGridElement *, int); // rax
  int WidthForHeight; // eax
  unsigned __int64 celem; // r13
  GridLayoutFactory::LayoutItem *v24; // rbx
  unsigned __int64 v25; // r15
  int v26; // edi
  GridLayoutFactory::LayoutItem *v27; // r13
  int v28; // esi
  unsigned __int64 v29; // rax
  __int64 v30; // r12
  CSwitchItemElement *v31; // rcx
  __int64 cyHeight; // rdx
  int (__fastcall *v33)(CSwitchItemElement *, int); // rax
  int v34; // eax
  CSwitchItemElement *v35; // rcx
  __int64 v36; // rdx
  int (__fastcall *v37)(CSwitchItemElement *, int); // rax
  int v38; // eax
  GridLayoutFactory::LayoutRow *v39; // rsi
  unsigned __int64 v40; // rdx
  HRESULT v41; // ebp
  __int64 v42; // rdx
  GridLayoutFactory::LayoutItem *v43; // rsi
  IMultitaskingViewGridElement *v44; // rcx
  CSwitchItemElement *v45; // rcx
  __int64 v46; // rdx
  int (__fastcall *v47)(IMultitaskingViewGridElement *, int); // rax
  int v48; // eax
  int v49; // eax
  unsigned __int64 v51; // [rsp+20h] [rbp-78h]
  GridLayoutFactory::LayoutRow t; // [rsp+28h] [rbp-70h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v55; // [rsp+B0h] [rbp+18h]
  int v56; // [rsp+B0h] [rbp+18h]

  v5 = this;
  v6 = rgRows;
  *pcxLongestRow = 0;
  CTSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutRow>>::RemoveAll(rgRows);
  v9 = 0LL;
  if ( cRows )
  {
    while ( 1 )
    {
      cy = v5->_hostSize.cy;
      memset(&t, 0, 32);
      t._cyRowHeight = v5->_metrics.thumbnailMetrics.desiredIconSize.cy
                     + v5->_metrics.thumbnailMetrics.itemBorder.cyTopHeight
                     + v5->_metrics.thumbnailMetrics.itemBorder.cyBottomHeight
                     + v5->_metrics.thumbnailMetrics.iconMargins.cyTopHeight
                     + v5->_metrics.thumbnailMetrics.iconMargins.cyBottomHeight
                     + ThumbnailHeight::GetForScreenHeight(&v5->_metrics.thumbnailMetrics.minHeight, cy);
      t._cyMaxRowHeight = GridLayoutFactory::_GetMaximumRowHeight(v5, cRows);
      t._cxItemPadding = v5->_metrics.cxItemSpacing;
      v12 = CTSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutRow>>::_Add<GridLayoutFactory::LayoutRow &&>(
              v6,
              &t,
              v11);
      CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::RemoveAll(&t.items);
      if ( v12 < 0 )
        break;
      v6 = rgRows;
      if ( ++v9 >= cRows )
        goto LABEL_4;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1B9u,
      "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      v12);
    return (unsigned int)v12;
  }
  else
  {
LABEL_4:
    v13 = ThumbnailHeight::GetForScreenHeight(&v5->_metrics.thumbnailMetrics.minHeight, v5->_hostSize.cy);
    parray = rgItems->_parray;
    v15 = CSwitchItemElement::GetWidthForHeight;
    v16 = 0;
    v17 = v5->_metrics.thumbnailMetrics.desiredIconSize.cy
        + v5->_metrics.thumbnailMetrics.itemBorder.cyTopHeight
        + v5->_metrics.thumbnailMetrics.itemBorder.cyBottomHeight
        + v5->_metrics.thumbnailMetrics.iconMargins.cyTopHeight
        + v5->_metrics.thumbnailMetrics.iconMargins.cyBottomHeight
        + v13;
    cxItemSpacing = v5->_metrics.cxItemSpacing;
    v19 = &rgItems->_parray[rgItems->_celem];
    v55 = cxItemSpacing;
    if ( rgItems->_parray != v19 )
    {
      do
      {
        ptr = (CSwitchItemElement *)parray->_spElement.ptr_;
        GetWidthForHeight = parray->_spElement.ptr_->GetWidthForHeight;
        if ( (char *)GetWidthForHeight == (char *)CSwitchItemElement::GetWidthForHeight )
          WidthForHeight = CSwitchItemElement::GetWidthForHeight(ptr, v17);
        else
          WidthForHeight = ((__int64 (__fastcall *)(CSwitchItemElement *, _QWORD, int (__fastcall *)(CSwitchItemElement *, int)))GetWidthForHeight)(
                             ptr,
                             v17,
                             v15);
        v16 += WidthForHeight;
        ++parray;
      }
      while ( parray != v19 );
      v5 = this;
      v15 = CSwitchItemElement::GetWidthForHeight;
      cxItemSpacing = v55;
    }
    celem = rgItems->_celem;
    if ( celem > 1 )
      v16 += cxItemSpacing * (celem - 1);
    v24 = rgItems->_parray;
    v25 = 0LL;
    v26 = 0;
    v27 = &rgItems->_parray[celem];
    v56 = v16 / (int)cRows;
    v28 = v16 / (int)cRows;
    if ( rgItems->_parray == v27 )
    {
      return 0LL;
    }
    else
    {
      v29 = cRows - 1;
      v30 = 0LL;
      v51 = cRows - 1;
      while ( 1 )
      {
        if ( v25 < v29 )
        {
          v31 = (CSwitchItemElement *)v24->_spElement.ptr_;
          cyHeight = (unsigned int)v24->_cyHeight;
          v33 = (int (__fastcall *)(CSwitchItemElement *, int))v24->_spElement.ptr_->GetWidthForHeight;
          v34 = v33 == CSwitchItemElement::GetWidthForHeight
              ? CSwitchItemElement::GetWidthForHeight(v31, cyHeight)
              : ((__int64 (__fastcall *)(CSwitchItemElement *, __int64, int (__fastcall *)(CSwitchItemElement *, int)))v33)(
                  v31,
                  cyHeight,
                  CSwitchItemElement::GetWidthForHeight);
          if ( v26 + v34 / 2 > v28
            || ((v35 = (CSwitchItemElement *)v24->_spElement.ptr_,
                 v36 = (unsigned int)v24->_cyHeight,
                 v37 = (int (__fastcall *)(CSwitchItemElement *, int))v24->_spElement.ptr_->GetWidthForHeight,
                 v37 != CSwitchItemElement::GetWidthForHeight)
              ? (v38 = v37(v35, v36))
              : (v38 = CSwitchItemElement::GetWidthForHeight(v35, v36)),
                v26 + v38 > v5->_rcTargetRegion.right - v5->_rcTargetRegion.left) )
          {
            ++v25;
            ++v30;
            v26 = 0;
          }
        }
        v39 = &rgRows->_parray[v30];
        v40 = v39->items._celem;
        if ( v40 == v39->items._celemCapacity )
        {
          v41 = CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
                  &rgRows->_parray[v30].items,
                  v40 + 1,
                  (unsigned __int64)v15);
          if ( v41 < 0 )
            break;
        }
        v42 = ++v39->items._celem;
        v43 = &v39->items._parray[v42 - 1];
        if ( v43 )
        {
          v44 = v24->_spElement.ptr_;
          v43->_spElement.ptr_ = v24->_spElement.ptr_;
          if ( v44 )
            ((void (__fastcall *)(IMultitaskingViewGridElement *, __int64, int (__fastcall *)(CSwitchItemElement *, int)))v44->AddRef)(
              v44,
              v42 * 16,
              v15);
          v43->_cyHeight = v24->_cyHeight;
        }
        v45 = (CSwitchItemElement *)v24->_spElement.ptr_;
        v46 = (unsigned int)v24->_cyHeight;
        v47 = v24->_spElement.ptr_->GetWidthForHeight;
        if ( (char *)v47 == (char *)CSwitchItemElement::GetWidthForHeight )
          v48 = CSwitchItemElement::GetWidthForHeight(v45, v46);
        else
          v48 = v47((IMultitaskingViewGridElement *)v45, v46);
        v26 += v48;
        v28 = v56;
        v49 = *pcxLongestRow;
        if ( v26 > *pcxLongestRow )
          v49 = v26;
        *pcxLongestRow = v49;
        v29 = v51;
        if ( (signed int)(v26 + v5->_metrics.cxItemSpacing) >= v56 )
        {
          if ( v25 < v51 )
          {
            ++v25;
            ++v30;
            v26 = 0;
          }
        }
        else
        {
          v26 += v5->_metrics.cxItemSpacing;
        }
        ++v24;
        v15 = CSwitchItemElement::GetWidthForHeight;
        if ( v24 == v27 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1D9u,
        "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
        v41);
      return (unsigned int)v41;
    }
  }
}
