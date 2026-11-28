/*
 * XREFs of ??1?$CCoSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPendingViewData@ViewEventDispatcher@@@@@@QEAA@XZ @ 0x180541BD4
 * Callers:
 *     _ViewEventDispatcher::_ViewEventDispatcher_::_1_::dtor$5 @ 0x1805424F2 (_ViewEventDispatcher--_ViewEventDispatcher_--_1_--dtor$5.c)
 * Callees:
 *     ??_GPendingViewData@ViewEventDispatcher@@QEAAPEAXI@Z @ 0x180277344 (--_GPendingViewData@ViewEventDispatcher@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<ViewEventDispatcher::PendingViewData,4294967294,CSimpleArrayStandardCompareHelper<ViewEventDispatcher::PendingViewData>>::~CCoSimpleArray<ViewEventDispatcher::PendingViewData,4294967294,CSimpleArrayStandardCompareHelper<ViewEventDispatcher::PendingViewData>>(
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
