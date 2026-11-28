/*
 * XREFs of ??$_MergeSort@UDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@?$CTSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@_K1@Z @ 0x1801AFCB8
 * Callers:
 *     ??$SortEx@UDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@?$CTSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAJAEBUDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@Z @ 0x1801AFC20 (--$SortEx@UDisplayNameCompare@-FA@--_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSett.c)
 *     ??$_MergeSort@UDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@?$CTSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@_K1@Z @ 0x1801AFCB8 (--$_MergeSort@UDisplayNameCompare@-FA@--_CreateBranchList@CFlightsMusBranchPath@DataModel@System.c)
 * Callees:
 *     memmove_0 @ 0x18000E41C (memmove_0.c)
 *     ??$_MergeSort@UDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@?$CTSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@_K1@Z @ 0x1801AFCB8 (--$_MergeSort@UDisplayNameCompare@-FA@--_CreateBranchList@CFlightsMusBranchPath@DataModel@System.c)
 *     ??$_MergeThem@UDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@?$CTSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@_K1@Z @ 0x1801AFD94 (--$_MergeThem@UDisplayNameCompare@-FA@--_CreateBranchList@CFlightsMusBranchPath@DataModel@System.c)
 *     _SystemSettings::DataModel::CFlightsMusBranchPath::_CreateBranchList_::_80_::DisplayNameCompare::Compare @ 0x1801B0684 (_SystemSettings--DataModel--CFlightsMusBranchPath--_CreateBranchList_--_80_--DisplayNameCompare-.c)
 */

void *__fastcall ____MergeSort_UDisplayNameCompare__FA____CreateBranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ____CTSimpleArray_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft____V__CSimpleArrayStandardCompareHelper_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft____V__CSimpleArrayStandardMergeHelper_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft______QEAAXAEBUDisplayNameCompare__FA____CreateBranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__K1_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = (void *)SystemSettings::DataModel::CFlightsMusBranchPath::_CreateBranchList_::_80_::DisplayNameCompare::Compare(
                         a1,
                         *(_QWORD *)a1 + 8 * a3,
                         *(_QWORD *)a1 + 8 * a3 + 8);
      if ( (int)result > 0 )
      {
        memmove_0(*(void **)(a1 + 16), (const void *)(*(_QWORD *)a1 + 8 * a3), 8uLL);
        memmove_0((void *)(*(_QWORD *)a1 + 8 * a3), (const void *)(*(_QWORD *)a1 + 8 * a3 + 8), 8uLL);
        return memmove_0((void *)(*(_QWORD *)a1 + 8 * (a3 + 1)), *(const void **)(a1 + 16), 8uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      ____MergeSort_UDisplayNameCompare__FA____CreateBranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ____CTSimpleArray_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft____V__CSimpleArrayStandardCompareHelper_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft____V__CSimpleArrayStandardMergeHelper_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft______QEAAXAEBUDisplayNameCompare__FA____CreateBranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__K1_Z(
        a1,
        a2,
        a3,
        a4 >> 1);
      ____MergeSort_UDisplayNameCompare__FA____CreateBranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ____CTSimpleArray_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft____V__CSimpleArrayStandardCompareHelper_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft____V__CSimpleArrayStandardMergeHelper_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft______QEAAXAEBUDisplayNameCompare__FA____CreateBranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__K1_Z(
        a1,
        a2,
        v8 + a3,
        a4 - v8);
      return (void *)____MergeThem_UDisplayNameCompare__FA____CreateBranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ____CTSimpleArray_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft____V__CSimpleArrayStandardCompareHelper_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft____V__CSimpleArrayStandardMergeHelper_V__ComPtr_VFlightingBranch_DataModel_SystemSettings___WRL_Microsoft______QEAAXAEBUDisplayNameCompare__FA____CreateBranchList_CFlightsMusBranchPath_DataModel_SystemSettings__AEAAJXZ__K1_Z(
                       a1,
                       v9,
                       a3,
                       a4);
    }
  }
  return result;
}
