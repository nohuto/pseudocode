/*
 * XREFs of ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x180167238
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x180167CD4 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z.c)
 *     ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z @ 0x180167E1C (-_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z.c)
 *     ?_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z @ 0x1801680CC (-_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z.c)
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x180168520 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x18000F0D0 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 */

double __fastcall CFilterSmoother::GetNext(CFilterSmoother *this, double a2)
{
  double **v2; // rbx
  __int64 v3; // rsi
  double v4; // xmm6_8
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  double *v8; // r8
  double *v9; // rax
  double *v10; // rcx
  double *v11; // rax
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  double i; // xmm6_8
  const void **v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r8
  double *v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax

  v2 = (double **)((char *)this + 56);
  v3 = *((_QWORD *)this + 8);
  v4 = a2;
  v6 = 1LL;
  if ( v3 )
    v7 = v3 + 1;
  else
    v7 = 1LL;
  if ( v7 <= *((_QWORD *)this + 10)
    || (int)CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
              (__int64)this + 56,
              v7) >= 0 )
  {
    v8 = v2[1];
    if ( v8 )
      memmove(*v2 + 1, *v2, 8LL * (_QWORD)v8);
    v9 = *v2;
    v2[1] = (double *)v7;
    if ( v9 )
      *v9 = a2;
  }
  v10 = v2[1];
  v11 = (double *)((char *)v10 - 1);
  if ( (unsigned __int64)v10 - 1 >= *((_QWORD *)this + 4) && v11 < v10 )
    v2[1] = v11;
  v12 = *((_QWORD *)this + 4);
  if ( *((_QWORD *)this + 8) >= v12 )
  {
    v13 = 0LL;
    for ( i = 0.0; v13 < v12; ++v13 )
    {
      i = i
        + *(double *)((char *)&(*v2)[v13] + *(_QWORD *)this - *(_QWORD *)this) * *(double *)(*(_QWORD *)this + 8 * v13);
      if ( *((_BYTE *)this + 48) && v13 < v12 - 1 )
        i = i + *(double *)(*((_QWORD *)this + 1) + 8 * v13) * *(double *)(*((_QWORD *)this + 11) + 8 * v13);
    }
    v4 = i * *((double *)this + 5);
  }
  if ( *((_BYTE *)this + 48) )
  {
    v15 = (const void **)((char *)this + 88);
    v16 = *((_QWORD *)this + 12);
    if ( v16 )
      v6 = v16 + 1;
    if ( v6 <= *((_QWORD *)this + 14)
      || (int)CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
                (__int64)this + 88,
                v6) >= 0 )
    {
      v17 = *((_QWORD *)this + 12);
      if ( v17 )
        memmove((char *)*v15 + 8, *v15, 8 * v17);
      v18 = (double *)*v15;
      *((_QWORD *)this + 12) = v6;
      if ( v18 )
        *v18 = v4;
    }
    v19 = *((_QWORD *)this + 12);
    v20 = v19 - 1;
    if ( v19 - 1 >= *((_QWORD *)this + 4) && v20 < v19 )
      *((_QWORD *)this + 12) = v20;
  }
  return v4;
}
