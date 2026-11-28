/*
 * XREFs of ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z @ 0x1800B1378
 * Callers:
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800B0F74 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 * Callees:
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x1800A60AC (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?_GetMinimumRowHeight@GridLayoutFactory@@AEAAHXZ @ 0x1800B0794 (-_GetMinimumRowHeight@GridLayoutFactory@@AEAAHXZ.c)
 *     ?_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@@Z @ 0x1800B0AE8 (-_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV-$CCoSimpleArray@VLayoutItem@GridLayou.c)
 *     ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800B1108 (-_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     sqrt_0 @ 0x1801CE072 (sqrt_0.c)
 */

__int64 __fastcall GridLayoutFactory::_CalculateNumberOfRows(
        GridLayoutFactory *this,
        __int64 a2,
        _QWORD *a3,
        unsigned __int64 *a4,
        _DWORD *a5)
{
  _DWORD *v5; // rax
  unsigned __int64 v9; // rax
  bool v10; // zf
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rbx
  int v14; // ebp
  int v15; // eax
  unsigned int v16; // edi
  double MinimumRowHeight; // xmm6_8
  int TotalWidthForHeight; // eax
  double v20; // xmm0_8
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  int v25; // eax
  unsigned int v26; // ebp
  __int64 v27; // rdx
  int v28; // [rsp+20h] [rbp-58h]
  int v29; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v31; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 *v32; // [rsp+98h] [rbp+20h]

  v32 = a4;
  v5 = a5;
  *a4 = 0LL;
  *v5 = 0;
  v9 = GridLayoutFactory::_SkipRowCountByContentWidth(this, a2);
  v10 = *((_DWORD *)this + 14) == 1;
  v11 = v9;
  v12 = *(_QWORD *)(a2 + 8);
  v13 = v9;
  v14 = 0;
  LODWORD(v31) = 0;
  if ( !v10 )
  {
    if ( !*((_DWORD *)this + 14) )
      goto LABEL_3;
    goto LABEL_6;
  }
  MinimumRowHeight = (double)(int)GridLayoutFactory::_GetMinimumRowHeight(this);
  TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight(
                          a2,
                          *((_DWORD *)this + 12),
                          (int)MinimumRowHeight,
                          0);
  v20 = sqrt_0(
          (double)TotalWidthForHeight
        / MinimumRowHeight
        / ((double)(*((_DWORD *)this + 132) - *((_DWORD *)this + 130))
         / (double)(*((_DWORD *)this + 133) - *((_DWORD *)this + 131))))
      + 0.5;
  v21 = 0LL;
  if ( v20 >= 9.223372036854776e18 )
  {
    v20 = v20 - 9.223372036854776e18;
    if ( v20 < 9.223372036854776e18 )
      v21 = 0x8000000000000000uLL;
  }
  v22 = v11 + 1;
  v23 = v21 + (unsigned int)(int)v20;
  v24 = v11 + 1;
  if ( v23 > v11 + 1 )
    v24 = v23;
  if ( v24 >= v12 )
  {
    v22 = v12;
  }
  else if ( v23 > v22 )
  {
    v22 = v23;
  }
  v13 = v22;
  if ( v22 <= v11 )
  {
LABEL_18:
    if ( v13 == v11 )
    {
      if ( v22 < v12 )
      {
        v13 = v22;
LABEL_3:
        while ( 1 )
        {
          v15 = GridLayoutFactory::_SplitIntoRows(this, (unsigned int **)a2, ++v13, a3, (int *)&v31);
          v16 = v15;
          if ( v15 < 0 )
            break;
          v14 = v31;
          if ( v13 >= v12 || (int)v31 <= *((_DWORD *)this + 132) - *((_DWORD *)this + 130) )
            goto LABEL_6;
        }
        v27 = 415LL;
        goto LABEL_29;
      }
      v15 = GridLayoutFactory::_SplitIntoRows(this, (unsigned int **)a2, v12, a3, (int *)&v31);
      v16 = v15;
      if ( v15 < 0 )
      {
        v27 = 401LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v27,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
          (const char *)(unsigned int)v15,
          v28);
        return v16;
      }
      v14 = v31;
    }
LABEL_6:
    *a5 = v14;
    *v32 = v13;
    return 0LL;
  }
  while ( 1 )
  {
    v25 = GridLayoutFactory::_SplitIntoRows(this, (unsigned int **)a2, v13, a3, (int *)&v31);
    v26 = v25;
    if ( v25 < 0 )
      break;
    v14 = v31;
    if ( (int)v31 > *((_DWORD *)this + 132) - *((_DWORD *)this + 130) && --v13 > v11 )
      continue;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x177,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
    (const char *)(unsigned int)v25,
    v29);
  return v26;
}
