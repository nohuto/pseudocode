/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_8061a6914a01b14361eb9c3d0a3e5fbe_@@@details@wil@@QEAA@XZ @ 0x180277538
 * Callers:
 *     _ViewEventDispatcher::_HandleWindowCreatedForExistingView_::_1_::dtor$7 @ 0x1801F8F9E (_ViewEventDispatcher--_HandleWindowCreatedForExistingView_--_1_--dtor$7.c)
 *     _ViewEventDispatcher::ViewCreated_::_1_::dtor$7 @ 0x1801F92FE (_ViewEventDispatcher--ViewCreated_--_1_--dtor$7.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingViewData@ViewEventDispatcher@@@@V?$CSimpleArrayStandardCompareHelper@UPendingViewData@ViewEventDispatcher@@@@V?$CSimpleArrayStandardMergeHelper@UPendingViewData@ViewEventDispatcher@@@@@@QEAAJ_K@Z @ 0x180187FCC (-RemoveAt@-$CTSimpleArray@UPendingViewData@ViewEventDispatcher@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_8061a6914a01b14361eb9c3d0a3e5fbe_>::~ScopeExitFn<_lambda_8061a6914a01b14361eb9c3d0a3e5fbe_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return CTSimpleArray<ViewEventDispatcher::PendingViewData,4294967294,CTPolicyCoTaskMem<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardCompareHelper<ViewEventDispatcher::PendingViewData>,CSimpleArrayStandardMergeHelper<ViewEventDispatcher::PendingViewData>>::RemoveAt(
             (_QWORD *)(*(_QWORD *)a1 + 336LL),
             **(_QWORD **)(a1 + 8));
  }
  return result;
}
