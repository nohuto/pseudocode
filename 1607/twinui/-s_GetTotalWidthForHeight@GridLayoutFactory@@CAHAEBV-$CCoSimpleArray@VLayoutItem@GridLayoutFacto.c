/*
 * XREFs of ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x1800A60AC
 * Callers:
 *     ?_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@@Z @ 0x1800B0AE8 (-_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV-$CCoSimpleArray@VLayoutItem@GridLayou.c)
 *     ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800B0BF0 (-_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z.c)
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800B0CFC (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800B0F74 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 *     ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800B1108 (-_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PP.c)
 *     ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z @ 0x1800B1378 (-_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::s_GetTotalWidthForHeight(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v4; // ebx
  _QWORD *v5; // rdi
  __int64 v8; // rsi
  __int64 v11; // r8
  __int64 (__fastcall *v12)(CSwitchItemElement *__hidden, int); // rax
  int v13; // ecx
  int v14; // eax
  int v15; // edx
  int v16; // eax

  v4 = 0;
  v5 = *(_QWORD **)a1;
  v8 = *(_QWORD *)a1 + 16LL * *(_QWORD *)(a1 + 8);
  while ( v5 != (_QWORD *)v8 )
  {
    v11 = *v5;
    v12 = *(__int64 (__fastcall **)(CSwitchItemElement *__hidden, int))(*(_QWORD *)*v5 + 72LL);
    if ( v12 == CSwitchItemElement::GetWidthForHeight )
    {
      v13 = *(_DWORD *)(v11 + 56);
      v14 = v13;
      v15 = (int)(fmin(
                    (double)*(int *)(v11 + 64) / (double)*(int *)(v11 + 68) * *(double *)(v11 + 48),
                    (double)v13 / (double)*(int *)(v11 + 60))
                * (double)(a3 - *(_DWORD *)(v11 + 32)));
      if ( v15 < v13 )
        v14 = v15;
      if ( v14 <= *(_DWORD *)(v11 + 36) )
      {
        v13 = *(_DWORD *)(v11 + 36);
      }
      else if ( v15 < v13 )
      {
        v13 = v15;
      }
      v16 = v13 + *(_DWORD *)(v11 + 40);
    }
    else
    {
      v16 = v12((CSwitchItemElement *)*v5, a3);
    }
    if ( a4 > 0 && v16 >= a4 )
      v16 = a4;
    v4 += v16;
    v5 += 2;
  }
  if ( *(_QWORD *)(a1 + 8) > 1uLL )
    v4 += a2 * (*(_DWORD *)(a1 + 8) - 1);
  return v4;
}
