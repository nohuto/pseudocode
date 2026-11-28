/*
 * XREFs of ?OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800B4F40
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180008970 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackTracker::OnApplicationViewChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  int v7; // edi
  __int64 v8; // rsi
  int v9; // eax
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 464) > 1u )
  {
    if ( (unsigned int)(a3 - 1) <= 1 )
    {
      v5 = a1 + 32;
      v6 = *(_QWORD *)(a1 + 40);
      if ( v6 )
      {
        v8 = 24 * v6;
        while ( 1 )
        {
          if ( *(_DWORD *)(v8 + *(_QWORD *)v5 - 16) == 1 )
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v8 + *(_QWORD *)v5 - 24) + 168LL))(
                   *(_QWORD *)(v8 + *(_QWORD *)v5 - 24),
                   a2) )
            {
              v9 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                     (_QWORD *)v5,
                     v6 - 1);
              if ( v9 < 0 )
                break;
            }
          }
          v8 -= 24LL;
          if ( !--v6 )
            goto LABEL_5;
        }
        v11 = (unsigned int)v9;
        v12 = 269LL;
      }
      else
      {
LABEL_5:
        *(_BYTE *)(v5 + 32) = 0;
        do
        {
          if ( !*(_QWORD *)(v5 + 8) || *(_DWORD *)(*(_QWORD *)v5 + 8LL) )
          {
            v7 = 0;
            goto LABEL_8;
          }
          v10 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                  (_QWORD *)v5,
                  0LL);
          v7 = v10;
        }
        while ( v10 >= 0 );
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x186,
          (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v10,
          v13);
LABEL_8:
        if ( v7 >= 0 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x193,
          (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v7,
          v13);
        v11 = (unsigned int)v7;
        v12 = 273LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)v11,
        v13);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x182,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)0x8007139FLL,
    v13);
  return 2147947423LL;
}
