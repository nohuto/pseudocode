/*
 * XREFs of ??$_MergeThem@VCBucketComparator@?4??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?4??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804C7254
 * Callers:
 *     ??$_MergeSort@VCBucketComparator@?4??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@@?$CTSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCPixelBucket@@@@@@QEAAXAEBVCBucketComparator@?4??_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z@_K2@Z @ 0x1804C7168 (--$_MergeSort@VCBucketComparator@-4--_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixe.c)
 * Callees:
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x1804C7528 (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 */

__int64 __fastcall ____MergeThem_VCBucketComparator__4___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z____CTSimpleArray_PEAVCPixelBucket___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVCPixelBucket____V__CSimpleArrayStandardCompareHelper_PEAVCPixelBucket____V__CSimpleArrayStandardMergeHelper_PEAVCPixelBucket______QEAAXAEBVCBucketComparator__4___ComputeColorAlgorithm_CAutoColorization__AEAAXPEAPEAVCPixelBucket__II_Z__K2_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  char *v8; // rdi
  unsigned __int64 v9; // r12
  __int64 v10; // rbp
  char v11; // si
  __int64 v12; // r14
  char *v13; // rbx
  __int64 result; // rax
  unsigned __int64 v15; // [rsp+60h] [rbp+8h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v8 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v15 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v8, v6);
  v9 = v4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v8[v6];
  do
  {
    if ( (int)CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare(
                a2,
                *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v10),
                *(_QWORD *)v13) <= 0 )
    {
      memmove(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10), 8uLL);
      result = 1LL;
      ++v12;
      ++v10;
      v8 += 8;
      if ( v10 == v15 )
        v11 = 1;
    }
    else
    {
      memmove(v8, v13, 8uLL);
      result = 1LL;
      v8 += 8;
      ++v12;
      ++v9;
      v13 += 8;
      if ( v9 == a4 )
      {
        result = (__int64)memcpy_0(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10), 8 * (a4 - v12));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
  return result;
}
