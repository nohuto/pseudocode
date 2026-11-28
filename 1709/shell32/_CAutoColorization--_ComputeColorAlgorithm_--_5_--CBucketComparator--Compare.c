/*
 * XREFs of _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x180448D4C
 * Callers:
 *     CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1804489C0 (CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpl.c)
 *     CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x180448AA4 (CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket______ea_180448AA4.c)
 * Callees:
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x18044DC70 (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 */

__int64 __fastcall CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare(
        unsigned int *a1,
        struct CPixelBucket *a2,
        struct CPixelBucket *a3)
{
  return CAutoColorization::s_IsBrighterBucket(a2, a3, *a1) ? -1 : 1;
}
