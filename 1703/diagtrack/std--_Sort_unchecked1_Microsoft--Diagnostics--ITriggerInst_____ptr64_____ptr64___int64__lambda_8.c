/*
 * XREFs of std::_Sort_unchecked1_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3998
 * Callers:
 *     std::_Sort_unchecked1_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3998 (std--_Sort_unchecked1_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64___int64__lambda_8.c)
 *     ?GetTimestampSortedScenarioUploadTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$vector@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@AEBVCScenarioInst@23@@Z @ 0x1800D514C (-GetTimestampSortedScenarioUploadTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$vector@P.c)
 * Callees:
 *     std::_Insertion_sort_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D34CC (std--_Insertion_sort_unchecked_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64__lambda_.c)
 *     std::_Make_heap_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D35D8 (std--_Make_heap_unchecked_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64__lambda_86f7e.c)
 *     std::_Partition_by_median_guess_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3690 (std--_Partition_by_median_guess_unchecked_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr.c)
 *     std::_Sort_heap_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3904 (std--_Sort_heap_unchecked_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64__lambda_86f7e.c)
 *     std::_Sort_unchecked1_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3998 (std--_Sort_unchecked1_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64___int64__lambda_8.c)
 */

__int64 __fastcall std::_Sort_unchecked1_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
        unsigned __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v4; // rdi
  __int64 result; // rax
  __int64 v7; // rsi
  char *v8; // rbx
  __int64 v9; // r8
  char *v10; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-10h]

  v4 = a1;
  result = (__int64)&a2[-a1] >> 3;
  v7 = a3;
  v8 = a2;
  if ( result <= 32 )
    goto LABEL_9;
  do
  {
    if ( v7 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
      (unsigned __int64 *)&v10,
      v4,
      (unsigned __int64)v8);
    v7 = v7 / 2 / 2 + v7 / 2;
    if ( (__int64)((unsigned __int64)&v10[-v4] & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((unsigned __int64)&v8[-v11] & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort_unchecked1_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
        v11,
        v8,
        v7,
        a4);
      v8 = v10;
    }
    else
    {
      std::_Sort_unchecked1_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
        v4,
        v10,
        v7,
        a4);
      v4 = v11;
    }
    result = (__int64)&v8[-v4] >> 3;
  }
  while ( result > 32 );
  if ( result <= 32 )
  {
LABEL_9:
    if ( result >= 2 )
      return (__int64)std::_Insertion_sort_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
                        v4,
                        v8);
  }
  else
  {
    std::_Make_heap_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
      v4,
      (__int64)v8,
      a3);
    return std::_Sort_heap_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
             v4,
             (__int64)v8,
             v9);
  }
  return result;
}
