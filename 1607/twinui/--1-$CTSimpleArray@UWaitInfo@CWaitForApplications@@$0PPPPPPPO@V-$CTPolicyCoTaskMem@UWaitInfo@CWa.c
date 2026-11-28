/*
 * XREFs of ??1?$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardCompareHelper@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardMergeHelper@UWaitInfo@CWaitForApplications@@@@@@QEAA@XZ @ 0x1804837FC
 * Callers:
 *     _CCoSimpleArray_CWaitForApplications::WaitInfo_4294967294_CSimpleArrayStandardCompareHelper_CWaitForApplications::WaitInfo___::_CCoSimpleArray_CWaitForApplications::WaitInfo_4294967294_CSimpleArrayStandardCompareHelper_CWaitForApplications::WaitInfo____::_1_::dtor$0 @ 0x180483766 (_CCoSimpleArray_CWaitForApplications--WaitInfo_4294967294_CSimpleArrayStandardCompareHelper_CWai.c)
 *     _CWaitForApplications::_CWaitForApplications_::_1_::dtor$3 @ 0x1804842B1 (_CWaitForApplications--_CWaitForApplications_--_1_--dtor$3.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$19 @ 0x18048A46B (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$19.c)
 * Callees:
 *     ??1WaitInfo@CWaitForApplications@@QEAA@XZ @ 0x1804842EC (--1WaitInfo@CWaitForApplications@@QEAA@XZ.c)
 */

void __fastcall CTSimpleArray<CWaitForApplications::WaitInfo,4294967294,CTPolicyCoTaskMem<CWaitForApplications::WaitInfo>,CSimpleArrayStandardCompareHelper<CWaitForApplications::WaitInfo>,CSimpleArrayStandardMergeHelper<CWaitForApplications::WaitInfo>>::~CTSimpleArray<CWaitForApplications::WaitInfo,4294967294,CTPolicyCoTaskMem<CWaitForApplications::WaitInfo>,CSimpleArrayStandardCompareHelper<CWaitForApplications::WaitInfo>,CSimpleArrayStandardMergeHelper<CWaitForApplications::WaitInfo>>(
        __int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( *(_QWORD *)a1 )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v3 = 0LL;
      do
      {
        CWaitForApplications::WaitInfo::~WaitInfo((CWaitForApplications::WaitInfo *)(v3 + *(_QWORD *)a1));
        ++v2;
        v3 += 24LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
