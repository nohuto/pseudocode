/*
 * XREFs of ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x1804C5A94
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C5BDC (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C6114 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800BB6C4 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ??$_MergeSort@VCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804C353C (--$_MergeSort@VCBucketComparator@-9--_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixe.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x1804C6BBC (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 */

void __fastcall CAutoColorization::_ComputeColorAlgorithm(
        CAutoColorization *this,
        struct CPixelBucket **a2,
        unsigned int a3,
        int a4)
{
  __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  int v11; // eax
  _QWORD *v12; // rdx
  unsigned __int64 v13; // rcx
  LPVOID v14; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-28h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  int v18; // [rsp+50h] [rbp-10h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  pv = 0LL;
  v17 = 0LL;
  v8 = a3;
  if ( (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
              (__int64)&v14,
              a3) < 0 )
    goto LABEL_14;
  v9 = v15;
  if ( a3 )
  {
    do
    {
      v10 = (__int64)*a2;
      if ( *a2 )
      {
        if ( v9 != v17
          || (v11 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                      (__int64)&v14,
                      v9 + 1),
              v9 = v15,
              v11 >= 0) )
        {
          v15 = ++v9;
          v12 = (char *)v14 + 8 * v9 - 8;
          if ( v12 )
          {
            *v12 = v10;
            v9 = v15;
          }
        }
      }
      ++a2;
      --v8;
    }
    while ( v8 );
  }
  v18 = a4;
  if ( v9 > 1 )
  {
    pv = 0LL;
    v13 = v9 >> 1;
    if ( !is_mul_ok(v13, 8uLL)
      || (int)CTCoAllocPolicy::Realloc(&pv, (v13 * (unsigned __int128)8uLL) >> 64, 0LL, 8 * v13, &pv) < 0 )
    {
      goto LABEL_14;
    }
    ____MergeSort_VCBucketComparator__9___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z____CTSimpleArray_PEAVCPixelBucket___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVCPixelBucket____V__CSimpleArrayStandardCompareHelper_PEAVCPixelBucket____V__CSimpleArrayStandardMergeHelper_PEAVCPixelBucket______QEAAXAEBVCBucketComparator__9___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z__K2_Z(
      (__int64)&v14,
      (__int64)&v18,
      0LL,
      v15);
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  CAutoColorization::_ProcessColorBuckets(this, &v14);
LABEL_14:
  if ( v14 )
    CoTaskMemFree(v14);
}
