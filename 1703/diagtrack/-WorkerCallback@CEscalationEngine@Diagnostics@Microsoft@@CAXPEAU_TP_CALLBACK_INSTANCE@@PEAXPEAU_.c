/*
 * XREFs of ?WorkerCallback@CEscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18011C130
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800CA884 (--0-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Freenode@?$_List_buy@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800E633C (-_Freenode@-$_List_buy@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 *     _lambda_dc492573131960b96321202a9c696725_::operator() @ 0x18011B12C (_lambda_dc492573131960b96321202a9c696725_--operator().c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall Microsoft::Diagnostics::CEscalationEngine::WorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  int v4; // eax
  std::_Ref_count_base **v5; // rax
  std::_Ref_count_base *v6; // rdx
  std::_Ref_count_base *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  std::_Ref_count_base *v12[2]; // [rsp+28h] [rbp-40h] BYREF
  __int128 v13; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v15; // [rsp+50h] [rbp-18h]
  char v16; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_OWORD *)v12 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (struct _Mtx_internal_imp_t *)(a2 + 144));
  if ( *((_QWORD *)a2 + 16) )
  {
    v5 = (std::_Ref_count_base **)std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::shared_ptr<Microsoft::Diagnostics::ITriggerInst>(
                                    &v14,
                                    (__int64 *)(**((_QWORD **)a2 + 15) + 16LL));
    v6 = v5[1];
    v5[1] = v12[1];
    v12[1] = v6;
    v7 = *v5;
    *v5 = v12[0];
    v12[0] = v7;
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
    v8 = **((_QWORD **)a2 + 15);
    **(_QWORD **)(v8 + 8) = *(_QWORD *)v8;
    v9 = *(_QWORD *)v8;
    *(_QWORD *)(v9 + 8) = *(_QWORD *)(v8 + 8);
    --*((_QWORD *)a2 + 16);
    std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::_Freenode(v9, v8);
    if ( BYTE8(v13) )
    {
      v10 = _Mtx_unlock((_Mtx_t)v13);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
    *(_QWORD *)&v13 = a2;
    *((_QWORD *)&v13 + 1) = v12;
    wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)&v14, &v13);
    v11 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v12[0] + 8LL))(v12[0]);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v11);
    if ( v16 )
    {
      v16 = 0;
      lambda_dc492573131960b96321202a9c696725_::operator()(&v14);
    }
    if ( v12[1] )
      std::_Ref_count_base::_Decref(v12[1]);
  }
  else
  {
    if ( BYTE8(v13) )
    {
      v4 = _Mtx_unlock((_Mtx_t)v13);
      if ( v4 )
        std::_Throw_C_error(v4);
    }
    if ( v12[1] )
      std::_Ref_count_base::_Decref(v12[1]);
  }
}
