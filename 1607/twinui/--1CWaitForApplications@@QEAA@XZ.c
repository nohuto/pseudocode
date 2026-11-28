/*
 * XREFs of ??1CWaitForApplications@@QEAA@XZ @ 0x180484208
 * Callers:
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$0 @ 0x18048A383 (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$CTSimpleArray@V?$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180273C78 (--1-$CTSimpleArray@V-$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-$Com.c)
 *     ??1WaitInfo@CWaitForApplications@@QEAA@XZ @ 0x1804842EC (--1WaitInfo@CWaitForApplications@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CWaitForApplications::~CWaitForApplications(CWaitForApplications *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>((__int64)this + 32);
  if ( *(_QWORD *)this )
  {
    v2 = 0LL;
    if ( *((_QWORD *)this + 1) )
    {
      v3 = 0LL;
      do
      {
        CWaitForApplications::WaitInfo::~WaitInfo((CWaitForApplications::WaitInfo *)(v3 + *(_QWORD *)this));
        ++v2;
        v3 += 24LL;
      }
      while ( v2 < *((_QWORD *)this + 1) );
    }
    CoTaskMemFree(*(LPVOID *)this);
    *(_QWORD *)this = 0LL;
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
}
