/*
 * XREFs of _SystemSettings::DataModel::CFlightsMusBranchPath::_CreateBranchList_::_2_::DisplayNameCompare::Compare @ 0x1801DCBDC
 * Callers:
 *     ??$_MergeSort@UDisplayNameCompare@?1??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@?$CTSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?1??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@_K1@Z @ 0x1801DC314 (--$_MergeSort@UDisplayNameCompare@-1--_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSe.c)
 *     ??$_MergeThem@UDisplayNameCompare@?1??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@?$CTSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?1??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@_K1@Z @ 0x1801DC3F0 (--$_MergeThem@UDisplayNameCompare@-1--_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::_CreateBranchList_::_2_::DisplayNameCompare::Compare(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // eax

  v3 = CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a2 + 16LL), -1, *(LPCWCH *)(*(_QWORD *)a3 + 16LL), -1, 1);
  if ( v3 == 1 )
    return 0xFFFFFFFFLL;
  else
    return v3 == 3;
}
