/*
 * XREFs of ??$_MergeSort@VCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804C353C
 * Callers:
 *     ??$_MergeSort@VCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804C353C (--$_MergeSort@VCBucketComparator@-9--_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixe.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x1804C5A94 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 * Callees:
 *     ??$_MergeSort@VCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804C353C (--$_MergeSort@VCBucketComparator@-9--_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixe.c)
 *     ??$_MergeThem@VCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804C3628 (--$_MergeThem@VCBucketComparator@-9--_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixe.c)
 *     sub_1804C38C0 @ 0x1804C38C0 (sub_1804C38C0.c)
 */

void *__fastcall ____MergeSort_VCBucketComparator__9___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z____CTSimpleArray_PEAVCPixelBucket___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVCPixelBucket____V__CSimpleArrayStandardCompareHelper_PEAVCPixelBucket____V__CSimpleArrayStandardMergeHelper_PEAVCPixelBucket______QEAAXAEBVCBucketComparator__9___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z__K2_Z(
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
      result = (void *)sub_1804C38C0(a2, *(_QWORD *)(*(_QWORD *)a1 + 8 * a3), *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8));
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
      ____MergeSort_VCBucketComparator__9___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z____CTSimpleArray_PEAVCPixelBucket___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVCPixelBucket____V__CSimpleArrayStandardCompareHelper_PEAVCPixelBucket____V__CSimpleArrayStandardMergeHelper_PEAVCPixelBucket______QEAAXAEBVCBucketComparator__9___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z__K2_Z(
        a1,
        a2,
        a3,
        a4 >> 1);
      ____MergeSort_VCBucketComparator__9___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z____CTSimpleArray_PEAVCPixelBucket___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVCPixelBucket____V__CSimpleArrayStandardCompareHelper_PEAVCPixelBucket____V__CSimpleArrayStandardMergeHelper_PEAVCPixelBucket______QEAAXAEBVCBucketComparator__9___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z__K2_Z(
        a1,
        a2,
        v8 + a3,
        a4 - v8);
      return (void *)____MergeThem_VCBucketComparator__9___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z____CTSimpleArray_PEAVCPixelBucket___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVCPixelBucket____V__CSimpleArrayStandardCompareHelper_PEAVCPixelBucket____V__CSimpleArrayStandardMergeHelper_PEAVCPixelBucket______QEAAXAEBVCBucketComparator__9___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z__K2_Z(
                       a1,
                       a2,
                       a3,
                       a4);
    }
  }
  return result;
}
