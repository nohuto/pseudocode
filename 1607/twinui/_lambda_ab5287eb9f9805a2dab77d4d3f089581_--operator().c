/*
 * XREFs of _lambda_ab5287eb9f9805a2dab77d4d3f089581_::operator() @ 0x180297124
 * Callers:
 *     ??$ForEachWindow@V_lambda_c6cb9d1354f6c79c5c6bfbeb7038ddf7_@@@CClassicWindowManager@@AEAA_NV_lambda_c6cb9d1354f6c79c5c6bfbeb7038ddf7_@@@Z @ 0x180296AA0 (--$ForEachWindow@V_lambda_c6cb9d1354f6c79c5c6bfbeb7038ddf7_@@@CClassicWindowManager@@AEAA_NV_lam.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall lambda_ab5287eb9f9805a2dab77d4d3f089581_::operator()(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  void *v5; // r8
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rdx
  int v9; // eax
  __int64 *v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 128LL))(*a2) && *a2 != *(_QWORD *)(a1 + 8) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 24LL))(*a2);
    v6 = *(_QWORD **)(a1 + 16);
    v7 = v4;
    v8 = v6[1];
    if ( v8 == v6[3]
      && (v9 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 *(_QWORD *)(a1 + 16),
                 v8 + 1,
                 v5),
          v9 < 0) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x893,
        (__int64)"shell\\twinui\\appmanager\\lib\\classicwndmgr.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      v10 = (__int64 *)(*v6 + 8 * v6[1]++);
      if ( v10 )
        *v10 = v7;
    }
  }
  return 1;
}
