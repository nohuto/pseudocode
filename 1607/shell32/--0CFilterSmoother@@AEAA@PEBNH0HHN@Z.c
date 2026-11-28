/*
 * XREFs of ??0CFilterSmoother@@AEAA@PEBNH0HHN@Z @ 0x180167188
 * Callers:
 *     ?s_CreateInstance@CFilterSmoother@@SAJPEBNH0HHNPEAPEAV1@@Z @ 0x18019636C (-s_CreateInstance@CFilterSmoother@@SAJPEBNH0HHNPEAPEAV1@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x18000F0D0 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 */

CFilterSmoother *__fastcall CFilterSmoother::CFilterSmoother(
        CFilterSmoother *this,
        const double *a2,
        __int64 a3,
        const double *a4,
        int a5,
        int a6,
        double a7)
{
  _QWORD *v8; // rcx
  char v9; // al

  *(_QWORD *)this = &COperationStatusTileRateChart::c_rgdbRateSeriesFilterXCoefficients;
  *((_QWORD *)this + 3) = 2LL;
  *((_QWORD *)this + 1) = &COperationStatusTileRateChart::c_rgdbRateSeriesFilterYCoefficients;
  *((double *)this + 5) = a7;
  *((_QWORD *)this + 2) = 3LL;
  *((_QWORD *)this + 4) = 3LL;
  *((_BYTE *)this + 48) = 0;
  v8 = (_QWORD *)((char *)this + 56);
  *v8 = 0LL;
  v8[1] = 0LL;
  v8[2] = 0LL;
  v8[3] = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    v9 = *((_BYTE *)this + 48);
    if ( *((_QWORD *)this + 1) )
      v9 = 1;
    *((_BYTE *)this + 48) = v9;
  }
  CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
    (__int64)v8,
    *((_QWORD *)this + 4));
  CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
    (__int64)this + 88,
    *((_QWORD *)this + 4));
  return this;
}
