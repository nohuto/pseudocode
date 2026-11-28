/*
 * XREFs of ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800B0CFC
 * Callers:
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800B0F74 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 * Callees:
 *     ?SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z @ 0x180044138 (-SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z.c)
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x1800A60AC (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800B0BF0 (-_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z.c)
 *     ?GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800B3098 (-GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800B3148 (-GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 */

__int64 __fastcall GridLayoutFactory::_FitRowsToTargetWidth(GridLayoutFactory *this, __int64 *a2)
{
  int TotalWidthForHeight; // r13d
  int v5; // r14d
  int v6; // ebp
  GridLayoutFactory::LayoutRow *v7; // rdi
  __int64 v8; // r15
  int v9; // ebx
  int NextMaxHeight; // eax
  __int64 v11; // rbx
  __int64 v12; // rdi
  const struct GridLayoutFactory::LayoutRow *v13; // rbx
  __int64 v14; // rdi
  __int64 v16; // rbx
  __int64 v17; // r14
  GridLayoutFactory::LayoutItem *v18; // rdi
  __int64 v19; // r15

  TotalWidthForHeight = 0;
  v5 = *(_DWORD *)(*a2 + 32);
  v6 = v5;
  while ( TotalWidthForHeight < *((_DWORD *)this + 132) - *((_DWORD *)this + 130) )
  {
    v6 = 0;
    v7 = (GridLayoutFactory::LayoutRow *)*a2;
    v8 = *a2 + 48 * a2[1];
    while ( v7 != (GridLayoutFactory::LayoutRow *)v8 )
    {
      v9 = *((_DWORD *)v7 + 8);
      if ( v9 < (int)GridLayoutFactory::LayoutRow::GetMaxHeight(v7) )
      {
        NextMaxHeight = GridLayoutFactory::LayoutRow::GetNextMaxHeight(v7);
        if ( !v6 || NextMaxHeight < v6 )
          v6 = NextMaxHeight;
      }
      v7 = (GridLayoutFactory::LayoutRow *)((char *)v7 + 48);
    }
    TotalWidthForHeight = 0;
    v11 = *a2;
    v12 = *a2 + 48 * a2[1];
    while ( v11 != v12 )
    {
      if ( TotalWidthForHeight <= (int)GridLayoutFactory::s_GetTotalWidthForHeight(v11, *(_DWORD *)(v11 + 40), v6, 0) )
        TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight(v11, *(_DWORD *)(v11 + 40), v6, 0);
      v11 += 48LL;
    }
    if ( TotalWidthForHeight <= *((_DWORD *)this + 132) - *((_DWORD *)this + 130) )
    {
      v16 = *a2;
      v17 = *a2 + 48 * a2[1];
      while ( v16 != v17 )
      {
        v18 = *(GridLayoutFactory::LayoutItem **)v16;
        v19 = *(_QWORD *)v16 + 16LL * *(_QWORD *)(v16 + 8);
        while ( v18 != (GridLayoutFactory::LayoutItem *)v19 )
        {
          GridLayoutFactory::LayoutItem::SetHeight(v18, v6);
          v18 = (GridLayoutFactory::LayoutItem *)((char *)v18 + 16);
        }
        *(_DWORD *)(v16 + 32) = v6;
        v16 += 48LL;
      }
      v5 = v6;
    }
  }
  if ( TotalWidthForHeight > *((_DWORD *)this + 132) - *((_DWORD *)this + 130) )
  {
    v5 = v6;
    v13 = (const struct GridLayoutFactory::LayoutRow *)*a2;
    v14 = *a2 + 48 * a2[1];
    while ( v13 != (const struct GridLayoutFactory::LayoutRow *)v14 )
    {
      if ( v5 >= (int)GridLayoutFactory::_FitRowToTargetWidth(this, v13) )
        v5 = GridLayoutFactory::_FitRowToTargetWidth(this, v13);
      v13 = (const struct GridLayoutFactory::LayoutRow *)((char *)v13 + 48);
    }
  }
  return (unsigned int)v5;
}
