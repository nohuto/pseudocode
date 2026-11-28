/*
 * XREFs of ??$SortEx@UDisplayNameCompare@?1??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@?$CTSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAJAEBUDisplayNameCompare@?1??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@Z @ 0x1801DC27C
 * Callers:
 *     ?_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DDA40 (-_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005A5E4 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18005C618 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ??$_MergeSort@UDisplayNameCompare@?1??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@?$CTSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?1??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@_K1@Z @ 0x1801DC314 (--$_MergeSort@UDisplayNameCompare@-1--_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSe.c)
 */

__int64 __fastcall ___SortEx_UDisplayNameCompare__1___CreateBranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ____CTSimpleArray_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft____V__CSimpleArrayStandardCompareHelper_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft____V__CSimpleArrayStandardMergeHelper_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft______QEAAJAEBUDisplayNameCompare__1___CreateBranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__Z(
        __int64 a1,
        __int64 a2)
{
  int v3; // ebx
  unsigned __int64 v4; // rcx
  LPVOID *v6; // rsi
  __int64 v7; // rdx
  void *v8; // rcx
  unsigned __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 > 1 )
  {
    v6 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    v3 = ULongLongMult(v4 >> 1, 8uLL, &v10);
    if ( v3 >= 0 )
      v3 = CTCoAllocPolicy::Realloc(v8, v7, 0LL, v10, (void **)(a1 + 16));
    if ( v3 >= 0 )
    {
      ____MergeSort_UDisplayNameCompare__1___CreateBranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ____CTSimpleArray_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft____V__CSimpleArrayStandardCompareHelper_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft____V__CSimpleArrayStandardMergeHelper_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft______QEAAXAEBUDisplayNameCompare__1___CreateBranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__K1_Z(
        a1,
        a2,
        0LL,
        *(_QWORD *)(a1 + 8));
      CoTaskMemFree(*v6);
      *v6 = 0LL;
    }
  }
  return (unsigned int)v3;
}
