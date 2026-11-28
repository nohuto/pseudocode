/*
 * XREFs of ?WorkerCallback@CEscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800CB5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@0@$$QEAV_lambda_67d86160fea58c273b3d5bbd729165bc_@@@Z @ 0x1800143AC (--$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_67d86.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Freenode@?$_List_buy@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180097574 (-_Freenode@-$_List_buy@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 *     _lambda_65b89b39ac85ca1e23542b741945f688_::operator() @ 0x1800CA9D8 (_lambda_65b89b39ac85ca1e23542b741945f688_--operator().c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CEscalationEngine::WorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  unsigned int v4; // eax
  const char *v5; // r9
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF
  __int128 v13; // [rsp+38h] [rbp-30h] BYREF
  _QWORD *v14; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v15; // [rsp+50h] [rbp-18h]
  char v16; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v12 = 0LL;
    *(_QWORD *)&v13 = a2 + 144;
    v4 = _Mtx_lock((_Mtx_t)(a2 + 144));
    std::_Check_C_return(v4);
    BYTE8(v13) = 1;
    if ( *((_QWORD *)a2 + 16) )
    {
      v6 = std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(
             &v14,
             (__int64 *)(**((_QWORD **)a2 + 15) + 16LL));
      v7 = v6[1];
      v6[1] = *((_QWORD *)&v12 + 1);
      *((_QWORD *)&v12 + 1) = v7;
      v8 = *v6;
      *v6 = v12;
      *(_QWORD *)&v12 = v8;
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      v9 = **((_QWORD **)a2 + 15);
      **(_QWORD **)(v9 + 8) = *(_QWORD *)v9;
      v10 = *(_QWORD *)v9;
      *(_QWORD *)(v10 + 8) = *(_QWORD *)(v9 + 8);
      --*((_QWORD *)a2 + 16);
      std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::_Freenode(v10, v9);
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v13);
      *(_QWORD *)&v13 = a2;
      *((_QWORD *)&v13 + 1) = &v12;
      wil::ScopeExit<_lambda_67d86160fea58c273b3d5bbd729165bc_>((__int64)&v14, &v13);
      v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 8LL))(v12);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x12A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
          (const char *)(unsigned int)v11);
      if ( v16 )
      {
        v16 = 0;
        lambda_65b89b39ac85ca1e23542b741945f688_::operator()(&v14);
      }
      if ( *((_QWORD *)&v12 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v12 + 1));
    }
    else
    {
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v13);
      if ( *((_QWORD *)&v12 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v12 + 1));
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x12C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v5);
  }
}
