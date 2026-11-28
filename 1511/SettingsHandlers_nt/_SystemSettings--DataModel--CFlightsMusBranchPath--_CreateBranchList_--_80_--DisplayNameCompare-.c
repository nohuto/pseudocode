/*
 * XREFs of _SystemSettings::DataModel::CFlightsMusBranchPath::_CreateBranchList_::_80_::DisplayNameCompare::Compare @ 0x1801B0684
 * Callers:
 *     ??$_MergeSort@UDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@?$CTSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@_K1@Z @ 0x1801AFCB8 (--$_MergeSort@UDisplayNameCompare@-FA@--_CreateBranchList@CFlightsMusBranchPath@DataModel@System.c)
 *     ??$_MergeThem@UDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@?$CTSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@_K1@Z @ 0x1801AFD94 (--$_MergeThem@UDisplayNameCompare@-FA@--_CreateBranchList@CFlightsMusBranchPath@DataModel@System.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::_CreateBranchList_::_80_::DisplayNameCompare::Compare(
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
