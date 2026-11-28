/*
 * XREFs of ?WorkerCallback@CEscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800C21B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$ScopeExit@V_lambda_8032b14b8dcb14c2db46dd7876ba3de6_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_8032b14b8dcb14c2db46dd7876ba3de6_@@@details@0@$$QEAV_lambda_8032b14b8dcb14c2db46dd7876ba3de6_@@@Z @ 0x18001FAA4 (--$ScopeExit@V_lambda_8032b14b8dcb14c2db46dd7876ba3de6_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_8032b.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Freenode@?$_List_buy@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800B8594 (-_Freenode@-$_List_buy@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 *     ??0?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800C1FC0 (--0-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C24B8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall Microsoft::Diagnostics::CEscalationEngine::WorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  std::_Ref_count_base *v6; // r14
  __int64 v7; // r15
  __int64 **v8; // rax
  __int64 *v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  const char *v13; // r9
  char *v14; // [rsp+28h] [rbp-50h] BYREF
  char v15; // [rsp+30h] [rbp-48h]
  __int128 v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v18; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v20; // [rsp+88h] [rbp+10h] BYREF
  char v21; // [rsp+89h] [rbp+11h]

  v16 = 0LL;
  v14 = a2 + 176;
  EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 176));
  v15 = 1;
  if ( *((_QWORD *)a2 + 20) )
  {
    v4 = std::shared_ptr<Microsoft::Diagnostics::CWorkItem>::shared_ptr<Microsoft::Diagnostics::CWorkItem>(
           &v17,
           (__int64 *)(**((_QWORD **)a2 + 19) + 16LL));
    v6 = (std::_Ref_count_base *)v4[1];
    v4[1] = 0LL;
    *((_QWORD *)&v16 + 1) = v6;
    v7 = *v4;
    *v4 = 0LL;
    *(_QWORD *)&v16 = v7;
    if ( v18 )
      std::_Ref_count_base::_Decref(v18, v5);
    v8 = (__int64 **)*((_QWORD *)a2 + 19);
    v9 = *v8;
    if ( *v8 != (__int64 *)v8 )
    {
      *(_QWORD *)v9[1] = *v9;
      v10 = *v9;
      *(_QWORD *)(v10 + 8) = v9[1];
      std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::_Freenode(v10, v9);
      --*((_QWORD *)a2 + 20);
    }
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v14);
    wil::ScopeExit<_lambda_8032b14b8dcb14c2db46dd7876ba3de6_>((__int64)&v20);
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x121,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
        (const char *)(unsigned int)v11);
    _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 42, 0xFFFFFFFF);
    if ( v21 && !RevertToSelf() )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x11D,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
        v13);
    if ( v6 )
      std::_Ref_count_base::_Decref(v6, v12);
  }
  else
  {
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v14);
  }
}
