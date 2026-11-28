/*
 * XREFs of sub_1804C38C0 @ 0x1804C38C0
 * Callers:
 *     ??$_MergeSort@VCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804C353C (--$_MergeSort@VCBucketComparator@-9--_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixe.c)
 *     ??$_MergeThem@VCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?9??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804C3628 (--$_MergeThem@VCBucketComparator@-9--_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixe.c)
 * Callees:
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x1804C73D4 (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 */

__int64 __fastcall sub_1804C38C0(unsigned int *a1, struct CPixelBucket *a2, struct CPixelBucket *a3)
{
  return CAutoColorization::s_IsBrighterBucket(a2, a3, *a1) ? -1 : 1;
}
