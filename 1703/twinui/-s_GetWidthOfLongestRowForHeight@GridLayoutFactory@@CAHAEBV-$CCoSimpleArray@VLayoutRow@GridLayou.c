/*
 * XREFs of ?s_GetWidthOfLongestRowForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@H@Z @ 0x1800F8928
 * Callers:
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800DE2E0 (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 * Callees:
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800E1CD0 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::s_GetWidthOfLongestRowForHeight(
        const CCoSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow> > *rgRows,
        unsigned int cyTargetHeight)
{
  unsigned int v2; // edi
  GridLayoutFactory::LayoutRow *parray; // rbx
  GridLayoutFactory::LayoutRow *v5; // rbp
  CSwitchItemElement *v6; // rcx
  __int64 (__fastcall *RemoveChild)(CSwitchItemElement *, int); // rax
  int WidthForHeight; // eax
  int v9; // r15d
  CSwitchItemElement **v10; // rsi
  unsigned __int64 celem; // rsi
  CSwitchItemElement **v12; // r14
  int v13; // r15d
  __int64 v14; // rsi
  CSwitchItemElement *v15; // rcx
  __int64 (__fastcall *v16)(CSwitchItemElement *, int); // rax
  int v17; // eax
  int cxItemPadding; // r13d
  __int64 v19; // r14
  GridLayoutFactory::LayoutRow *v21; // [rsp+50h] [rbp+8h]

  v2 = 0;
  parray = rgRows->_parray;
  v5 = &rgRows->_parray[rgRows->_celem];
  v21 = v5;
  while ( parray != v5 )
  {
    v10 = (CSwitchItemElement **)parray->items._parray;
    v9 = 0;
    cxItemPadding = parray->_cxItemPadding;
    v19 = (__int64)&parray->items._parray[parray->items._celem];
    if ( parray->items._parray != (GridLayoutFactory::LayoutItem *)v19 )
    {
      do
      {
        v6 = *v10;
        RemoveChild = (__int64 (__fastcall *)(CSwitchItemElement *, int))(*v10)->RemoveChild;
        if ( RemoveChild == CSwitchItemElement::GetWidthForHeight )
          WidthForHeight = CSwitchItemElement::GetWidthForHeight(v6, cyTargetHeight);
        else
          WidthForHeight = RemoveChild(v6, cyTargetHeight);
        v9 += WidthForHeight;
        v10 += 2;
      }
      while ( v10 != (CSwitchItemElement **)v19 );
      v5 = v21;
    }
    celem = parray->items._celem;
    if ( celem > 1 )
      v9 += cxItemPadding * (celem - 1);
    if ( (int)v2 <= v9 )
    {
      v12 = (CSwitchItemElement **)parray->items._parray;
      v2 = 0;
      v13 = parray->_cxItemPadding;
      v14 = (__int64)&parray->items._parray[celem];
      if ( parray->items._parray != (GridLayoutFactory::LayoutItem *)v14 )
      {
        do
        {
          v15 = *v12;
          v16 = (__int64 (__fastcall *)(CSwitchItemElement *, int))(*v12)->RemoveChild;
          if ( v16 == CSwitchItemElement::GetWidthForHeight )
            v17 = CSwitchItemElement::GetWidthForHeight(v15, cyTargetHeight);
          else
            v17 = v16(v15, cyTargetHeight);
          v2 += v17;
          v12 += 2;
        }
        while ( v12 != (CSwitchItemElement **)v14 );
        v5 = v21;
      }
      if ( parray->items._celem > 1 )
        v2 += v13 * (LODWORD(parray->items._celem) - 1);
    }
    ++parray;
  }
  return v2;
}
