/*
 * XREFs of _CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare::Compare @ 0x1804EA7A0
 * Callers:
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x1804EA3F4 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ??$_MergeThem@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x1804EA4D0 (--$_MergeThem@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare::Compare(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  char v4; // cl
  char v5; // al

  result = (unsigned int)(*(_DWORD *)(a2 + 16) - *(_DWORD *)(a3 + 16));
  if ( !(_DWORD)result )
  {
    v4 = *(_BYTE *)(a2 + 8);
    v5 = *(_BYTE *)(a3 + 8);
    if ( v4 == v5 && (v4 = *(_BYTE *)(a2 + 9), v5 = *(_BYTE *)(a3 + 9), v4 == v5) )
    {
      return (unsigned int)(*(_DWORD *)(a2 + 12) - *(_DWORD *)(a3 + 12));
    }
    else if ( !v4 || v5 )
    {
      return 1LL;
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
  return result;
}
