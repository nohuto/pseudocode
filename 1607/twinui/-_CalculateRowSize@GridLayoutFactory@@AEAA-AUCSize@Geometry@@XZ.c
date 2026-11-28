/*
 * XREFs of ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800B0F74
 * Callers:
 *     ?LayoutItems@GridLayoutFactory@@QEAAJAEAVGridLayout@@@Z @ 0x1800B156C (-LayoutItems@GridLayoutFactory@@QEAAJAEAVGridLayout@@@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutRow@GridLayoutFactory@@@@@@QEAAJ_K@Z @ 0x180041488 (-RemoveAt@-$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VLayoutR.c)
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x1800A60AC (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?_GetMinimumRowHeight@GridLayoutFactory@@AEAAHXZ @ 0x1800B0794 (-_GetMinimumRowHeight@GridLayoutFactory@@AEAAHXZ.c)
 *     ??$_ForEachGridItem@V_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_@@@GridLayoutFactory@@AEAAJAEBV_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_@@@Z @ 0x1800B08C4 (--$_ForEachGridItem@V_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_@@@GridLayoutFactory@@AEAAJAEBV_la.c)
 *     ?_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z @ 0x1800B0A4C (-_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z.c)
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800B0CFC (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 *     ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z @ 0x1800B1378 (-_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?RemoveAll@?$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutRow@GridLayoutFactory@@@@@@QEAAXXZ @ 0x1800B3390 (-RemoveAll@-$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VLayout.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAXXZ @ 0x180177064 (-RemoveAll@-$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VLayou.c)
 */

unsigned __int64 *__fastcall GridLayoutFactory::_CalculateRowSize(GridLayoutFactory *a1, unsigned __int64 *a2)
{
  unsigned int MinimumRowHeight; // eax
  __int64 v5; // rcx
  int v6; // r8d
  int v7; // eax
  int v8; // eax
  unsigned __int64 *v9; // rbx
  int v10; // r15d
  __int64 v11; // rsi
  int TotalWidthForHeight; // eax
  int MaximumRowHeight; // eax
  int v15; // [rsp+20h] [rbp-50h]
  int v16; // [rsp+20h] [rbp-50h]
  __int64 *v17; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 *v18; // [rsp+38h] [rbp-38h]
  __int64 v19; // [rsp+40h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h]
  __int64 v23; // [rsp+60h] [rbp-10h]
  __int64 v24; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v26; // [rsp+A0h] [rbp+30h] BYREF
  unsigned __int64 v27; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v28; // [rsp+B8h] [rbp+48h]

  MinimumRowHeight = GridLayoutFactory::_GetMinimumRowHeight(a1);
  v6 = *(_DWORD *)(v5 + 528) - *(_DWORD *)(v5 + 520);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v17 = &v21;
  v18 = &v27;
  v27 = __PAIR64__(MinimumRowHeight, v6);
  v7 = GridLayoutFactory::_ForEachGridItem<_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_>(v5, &v17);
  if ( v22 )
  {
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x120,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
        (const char *)(unsigned int)v7,
        v15);
    }
    else
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v8 = GridLayoutFactory::_CalculateNumberOfRows(a1, (__int64)&v26);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x12B,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
          (const char *)(unsigned int)v8,
          v16);
      }
      else if ( (int)v26 < *((_DWORD *)a1 + 132) - *((_DWORD *)a1 + 130) )
      {
        v9 = v18;
        v10 = 0;
        if ( !v18 )
          goto LABEL_18;
        v11 = 6LL * (_QWORD)v18;
        do
        {
          TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight(
                                  (__int64)&v17[v11 - 6],
                                  v17[v11 - 1],
                                  *((_DWORD *)&v17[v11 - 1] - 1),
                                  0);
          if ( v10 <= TotalWidthForHeight )
            v10 = TotalWidthForHeight;
          if ( TotalWidthForHeight <= *((_DWORD *)a1 + 132) - *((_DWORD *)a1 + 130) )
            CTSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutRow>>::RemoveAt(
              &v17,
              (unsigned __int64)v9 - 1);
          v11 -= 6LL;
          v9 = (unsigned __int64 *)((char *)v9 - 1);
        }
        while ( v9 );
        if ( v18 )
        {
          MaximumRowHeight = GridLayoutFactory::_FitRowsToTargetWidth(a1, (__int64 *)&v17);
        }
        else
        {
LABEL_18:
          LODWORD(v27) = v10;
          MaximumRowHeight = GridLayoutFactory::_GetMaximumRowHeight(a1, v28);
        }
        HIDWORD(v27) = MaximumRowHeight;
      }
      CTSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutRow>>::RemoveAll(&v17);
    }
  }
  else
  {
    HIDWORD(v27) = GridLayoutFactory::_GetMaximumRowHeight(a1, 1uLL);
  }
  *a2 = v27;
  CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::RemoveAll(&v21);
  return a2;
}
