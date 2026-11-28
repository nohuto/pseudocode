/*
 * XREFs of ??1?$CCoSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UWaitInfo@CWaitForApplications@@@@@@QEAA@XZ @ 0x1804836F8
 * Callers:
 *     _CWaitForApplications::_CWaitForApplications_::_1_::dtor$0 @ 0x180484289 (_CWaitForApplications--_CWaitForApplications_--_1_--dtor$0.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$16 @ 0x18048A443 (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$16.c)
 * Callees:
 *     ??1WaitInfo@CWaitForApplications@@QEAA@XZ @ 0x1804842EC (--1WaitInfo@CWaitForApplications@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<CWaitForApplications::WaitInfo,4294967294,CSimpleArrayStandardCompareHelper<CWaitForApplications::WaitInfo>>::~CCoSimpleArray<CWaitForApplications::WaitInfo,4294967294,CSimpleArrayStandardCompareHelper<CWaitForApplications::WaitInfo>>(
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
