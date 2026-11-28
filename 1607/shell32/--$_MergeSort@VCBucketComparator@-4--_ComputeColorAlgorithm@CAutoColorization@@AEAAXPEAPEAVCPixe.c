/*
 * XREFs of ??$_MergeSort@VCBucketComparator@?4??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?4??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804C7168
 * Callers:
 *     ??$_MergeSort@VCBucketComparator@?4??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?4??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804C7168 (--$_MergeSort@VCBucketComparator@-4--_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixe.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x1804C98A8 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 * Callees:
 *     ??$_MergeSort@VCBucketComparator@?4??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?4??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804C7168 (--$_MergeSort@VCBucketComparator@-4--_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixe.c)
 *     ??$_MergeThem@VCBucketComparator@?4??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?4??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804C7254 (--$_MergeThem@VCBucketComparator@-4--_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixe.c)
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x1804C7528 (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 */

void *__fastcall ____MergeSort_VCBucketComparator__4___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z____CTSimpleArray_PEAVCPixelBucket___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVCPixelBucket____V__CSimpleArrayStandardCompareHelper_PEAVCPixelBucket____V__CSimpleArrayStandardMergeHelper_PEAVCPixelBucket______QEAAXAEBVCBucketComparator__4___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z__K2_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v8; // rbx

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = (void *)CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare(
                         a2,
                         *(_QWORD *)(*(_QWORD *)a1 + 8 * a3),
                         *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8));
      if ( (int)result > 0 )
      {
        memmove(*(void **)(a1 + 16), (const void *)(*(_QWORD *)a1 + 8 * a3), 8uLL);
        memmove((void *)(*(_QWORD *)a1 + 8 * a3), (const void *)(*(_QWORD *)a1 + 8 * a3 + 8), 8uLL);
        return memmove((void *)(*(_QWORD *)a1 + 8 * (a3 + 1)), *(const void **)(a1 + 16), 8uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      ____MergeSort_VCBucketComparator__4___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z____CTSimpleArray_PEAVCPixelBucket___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVCPixelBucket____V__CSimpleArrayStandardCompareHelper_PEAVCPixelBucket____V__CSimpleArrayStandardMergeHelper_PEAVCPixelBucket______QEAAXAEBVCBucketComparator__4___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z__K2_Z(
        a1,
        a2,
        a3,
        a4 >> 1);
      ____MergeSort_VCBucketComparator__4___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z____CTSimpleArray_PEAVCPixelBucket___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVCPixelBucket____V__CSimpleArrayStandardCompareHelper_PEAVCPixelBucket____V__CSimpleArrayStandardMergeHelper_PEAVCPixelBucket______QEAAXAEBVCBucketComparator__4___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z__K2_Z(
        a1,
        a2,
        v8 + a3,
        a4 - v8);
      return (void *)____MergeThem_VCBucketComparator__4___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z____CTSimpleArray_PEAVCPixelBucket___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVCPixelBucket____V__CSimpleArrayStandardCompareHelper_PEAVCPixelBucket____V__CSimpleArrayStandardMergeHelper_PEAVCPixelBucket______QEAAXAEBVCBucketComparator__4___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z__K2_Z(
                       a1,
                       a2,
                       a3,
                       a4);
    }
  }
  return result;
}
