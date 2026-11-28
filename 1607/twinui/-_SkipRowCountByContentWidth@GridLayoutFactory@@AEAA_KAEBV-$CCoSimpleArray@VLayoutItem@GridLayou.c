/*
 * XREFs of ?_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@@Z @ 0x1800B0AE8
 * Callers:
 *     ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z @ 0x1800B1378 (-_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 * Callees:
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x1800A60AC (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?_GetMinimumRowHeight@GridLayoutFactory@@AEAAHXZ @ 0x1800B0794 (-_GetMinimumRowHeight@GridLayoutFactory@@AEAAHXZ.c)
 *     ceil_0 @ 0x1801D8ED2 (ceil_0.c)
 */

unsigned __int64 __fastcall GridLayoutFactory::_SkipRowCountByContentWidth(GridLayoutFactory *a1, __int64 a2)
{
  int MinimumRowHeight; // eax
  int v4; // r9d
  __int64 v5; // r10
  int TotalWidthForHeight; // eax
  double v7; // xmm0_8
  unsigned __int64 v8; // rcx

  if ( !*(_QWORD *)(a2 + 8) )
    return 0LL;
  MinimumRowHeight = GridLayoutFactory::_GetMinimumRowHeight(a1);
  TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight(v5, 0, MinimumRowHeight, v4);
  v7 = ceil_0((double)TotalWidthForHeight / (double)(*((_DWORD *)a1 + 132) - *((_DWORD *)a1 + 130))) - 1.0;
  v8 = 0LL;
  if ( v7 >= 9.223372036854776e18 )
  {
    v7 = v7 - 9.223372036854776e18;
    if ( v7 < 9.223372036854776e18 )
      v8 = 0x8000000000000000uLL;
  }
  return v8 + (unsigned int)(int)v7;
}
