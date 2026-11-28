/*
 * XREFs of ??$_InsertAt@AEBUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJAEBUStackEntry@@_K@Z @ 0x1805027B8
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18000933C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@URecoveredWindowForView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@URecoveredWindowForView@@@@V?$CSimpleArrayStandardCompareHelper@URecoveredWindowForView@@@@V?$CSimpleArrayStandardMergeHelper@URecoveredWindowForView@@@@@@QEAAJ_K0@Z @ 0x1800088AC (-_EnsureCapacity@-$CTSimpleArray@URecoveredWindowForView@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@URecov.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1800089D0 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
        _QWORD *a1,
        const struct StackEntry *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  int v4; // ebp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  StackEntry *v10; // rcx

  v3 = a1[1];
  v4 = 0;
  if ( a3 < v3 )
    v8 = v3 + 1;
  else
    v8 = a3 + 1;
  if ( v8 <= a1[3]
    || (v4 = CTSimpleArray<RecoveredWindowForView,4294967294,CTPolicyCoTaskMem<RecoveredWindowForView>,CSimpleArrayStandardCompareHelper<RecoveredWindowForView>,CSimpleArrayStandardMergeHelper<RecoveredWindowForView>>::_EnsureCapacity(
               (__int64)a1,
               v8,
               (void *)a3),
        v4 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove((void *)(*a1 + 24 * a3 + 24), (const void *)(*a1 + 24 * a3), 24 * (v9 - a3));
    a1[1] = v8;
    if ( v4 >= 0 )
    {
      v10 = (StackEntry *)(*a1 + 24 * a3);
      if ( v10 )
        StackEntry::StackEntry(v10, a2);
    }
  }
  return (unsigned int)v4;
}
