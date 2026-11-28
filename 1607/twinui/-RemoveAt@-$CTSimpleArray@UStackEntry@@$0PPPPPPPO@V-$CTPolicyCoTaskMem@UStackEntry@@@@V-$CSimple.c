/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180008970
 * Callers:
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x180008EC0 (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ.c)
 *     ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x180008F94 (-OnBackStackUpdated@BackStack@@AEAAJXZ.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180009214 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18000933C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 *     ?OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800B4F40 (-OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEA.c)
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_6e2109a3b2ac214934218b2498d416b7_@@@@UEAAJJ@Z @ 0x1800B55B0 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_6e2109a3b2ac214934218b2498d416b7_@@@@UEAAJJ@Z.c)
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x1800B5870 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x180502870 (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x180502A3C (-HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 * Callees:
 *     ??1StackEntry@@QEAA@XZ @ 0x180008A1C (--1StackEntry@@QEAA@XZ.c)
 */

__int64 __fastcall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v4 = 3 * a2;
  StackEntry::~StackEntry((StackEntry *)(*a1 + 24 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
    memmove((void *)(*a1 + 8 * v4), (const void *)(*a1 + 8 * v4 + 24), 24 * (v5 - a2) - 24);
  --a1[1];
  return 0LL;
}
