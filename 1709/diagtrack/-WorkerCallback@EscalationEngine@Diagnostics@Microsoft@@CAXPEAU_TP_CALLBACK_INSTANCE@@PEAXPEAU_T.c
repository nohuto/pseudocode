/*
 * XREFs of ?WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800DEA30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Freenode@?$_List_buy@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18006AF68 (-_Freenode@-$_List_buy@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 *     _lambda_ba0f0fdc8a9e8487f482ec8dfb32a471_::operator() @ 0x1800DD61C (_lambda_ba0f0fdc8a9e8487f482ec8dfb32a471_--operator().c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall Microsoft::Diagnostics::EscalationEngine::WorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  int v4; // eax
  volatile signed __int32 *v5; // rcx
  std::_Ref_count_base *v6; // rdx
  std::_Ref_count_base *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  std::_Ref_count_base *v12[2]; // [rsp+28h] [rbp-40h] BYREF
  _Mtx_t v13[2]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v14; // [rsp+48h] [rbp-20h] BYREF
  char v15; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v17; // [rsp+78h] [rbp+10h]

  *(_OWORD *)v12 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v13,
    (struct _Mtx_internal_imp_t *)(a2 + 144));
  if ( *((_QWORD *)a2 + 16) )
  {
    v17 = **((_QWORD **)a2 + 15);
    v5 = *(volatile signed __int32 **)(v17 + 24);
    v6 = *(std::_Ref_count_base **)(v17 + 16);
    if ( v5 )
      _InterlockedIncrement(v5 + 2);
    v7 = v12[1];
    v12[1] = (std::_Ref_count_base *)v5;
    v12[0] = v6;
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    v8 = **((_QWORD **)a2 + 15);
    **(_QWORD **)(v8 + 8) = *(_QWORD *)v8;
    v9 = *(_QWORD *)v8;
    *(_QWORD *)(v9 + 8) = *(_QWORD *)(v8 + 8);
    --*((_QWORD *)a2 + 16);
    std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>::_Freenode(v9, v8);
    if ( LOBYTE(v13[1]) )
    {
      v10 = _Mtx_unlock(v13[0]);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
    v13[0] = (_Mtx_t)a2;
    v13[1] = (_Mtx_t)v12;
    v14 = *(_OWORD *)v13;
    v15 = 1;
    v11 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v12[0] + 8LL))(v12[0]);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        296LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v11);
    v15 = 0;
    lambda_ba0f0fdc8a9e8487f482ec8dfb32a471_::operator()((_QWORD **)&v14);
    if ( v12[1] )
      std::_Ref_count_base::_Decref(v12[1]);
  }
  else
  {
    if ( LOBYTE(v13[1]) )
    {
      v4 = _Mtx_unlock(v13[0]);
      if ( v4 )
        std::_Throw_C_error(v4);
    }
    if ( v12[1] )
      std::_Ref_count_base::_Decref(v12[1]);
  }
}
