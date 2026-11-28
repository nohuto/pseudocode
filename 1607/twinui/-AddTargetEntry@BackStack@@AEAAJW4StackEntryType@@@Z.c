/*
 * XREFs of ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x180502870
 * Callers:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_6e2109a3b2ac214934218b2498d416b7_@@@@UEAAJJ@Z @ 0x1800B55B0 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_6e2109a3b2ac214934218b2498d416b7_@@@@UEAAJJ@Z.c)
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x1800B5870 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@URecoveredWindowForView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@URecoveredWindowForView@@@@V?$CSimpleArrayStandardCompareHelper@URecoveredWindowForView@@@@V?$CSimpleArrayStandardMergeHelper@URecoveredWindowForView@@@@@@QEAAJ_K0@Z @ 0x1800088AC (-_EnsureCapacity@-$CTSimpleArray@URecoveredWindowForView@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@URecov.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180008970 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1800089D0 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x180008A1C (--1StackEntry@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BackStack::AddTargetEntry(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  _DWORD *v6; // rax
  char v7; // di
  void *v8; // r8
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h]
  int v14; // [rsp+2Ch] [rbp-1Ch]
  __int64 v15; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = a1[1];
  if ( !v1 )
    return 0LL;
  v12 = 0LL;
  v4 = 0LL;
  v13 = 0;
  v5 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v6 = (_DWORD *)(*a1 + 8LL);
  while ( *v6 )
  {
    ++v5;
    v6 += 6;
    if ( v5 >= v1 )
    {
      v7 = 0;
      goto LABEL_7;
    }
  }
  v4 = v5;
  v7 = 1;
LABEL_7:
  StackEntry::~StackEntry((StackEntry *)&v12);
  if ( !v7 )
    goto LABEL_12;
  v9 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
         a1,
         v4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( !a1[1] )
      return 0LL;
LABEL_12:
    v12 = 0LL;
    v13 = 0;
    v14 = 0;
    v15 = 0LL;
    v11 = a1[1];
    if ( v11 == a1[3]
      && (v10 = CTSimpleArray<RecoveredWindowForView,4294967294,CTPolicyCoTaskMem<RecoveredWindowForView>,CSimpleArrayStandardCompareHelper<RecoveredWindowForView>,CSimpleArrayStandardMergeHelper<RecoveredWindowForView>>::_EnsureCapacity(
                  (__int64)a1,
                  v11 + 1,
                  v8),
          (v10 & 0x80000000) != 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x156,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)v10);
    }
    else
    {
      ++a1[1];
      if ( *a1 + 24LL * a1[1] != 24 )
        StackEntry::StackEntry((StackEntry *)(*a1 + 24LL * a1[1] - 24), (const struct StackEntry *)&v12);
      v10 = 0;
    }
    StackEntry::~StackEntry((StackEntry *)&v12);
    return v10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x150,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
