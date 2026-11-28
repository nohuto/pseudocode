/*
 * XREFs of ??1?$CTSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingViewData@ViewEventDispatcher@@@@V?$CSimpleArrayStandardCompareHelper@UPendingViewData@ViewEventDispatcher@@@@V?$CSimpleArrayStandardMergeHelper@UPendingViewData@ViewEventDispatcher@@@@@@QEAA@XZ @ 0x180541D8C
 * Callers:
 *     _CCoSimpleArray_ViewEventDispatcher::PendingViewData_4294967294_CSimpleArrayStandardCompareHelper_ViewEventDispatcher::PendingViewData___::_CCoSimpleArray_ViewEventDispatcher::PendingViewData_4294967294_CSimpleArrayStandardCompareHelper_ViewEventDispatcher::PendingViewData____::_1_::dtor$0 @ 0x180541C42 (_CCoSimpleArray_ViewEventDispatcher--PendingViewData_4294967294_CSimpleArrayStandardCompareHelpe.c)
 *     _ViewEventDispatcher::_ViewEventDispatcher_::_1_::dtor$20 @ 0x180542608 (_ViewEventDispatcher--_ViewEventDispatcher_--_1_--dtor$20.c)
 * Callees:
 *     ??_GPendingViewData@ViewEventDispatcher@@QEAAPEAXI@Z @ 0x180277344 (--_GPendingViewData@ViewEventDispatcher@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<ViewEventDispatcher::PendingViewData,4294967294,CTPolicyCoTaskMem<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardCompareHelper<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardMergeHelper<ViewEventDispatcher::PendingViewData>>::~CTSimpleArray<ViewEventDispatcher::PendingViewData,4294967294,CTPolicyCoTaskMem<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardCompareHelper<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardMergeHelper<ViewEventDispatcher::PendingViewData>>(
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
        ViewEventDispatcher::PendingViewData::`scalar deleting destructor'((CDCompAbstractThumbnail **)(v3 + *(_QWORD *)a1));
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
