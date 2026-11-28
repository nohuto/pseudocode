/*
 * XREFs of ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18012204C
 * Callers:
 *     ??$_ThenImpl@EV_lambda_739eae557e2324c40462b859e1cb0ac9_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_739eae557e2324c40462b859e1cb0ac9_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18010F878 (--$_ThenImpl@EV_lambda_739eae557e2324c40462b859e1cb0ac9_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 *     ??$_ThenImpl@XV_lambda_027b24fdc917679ec1076693e33759e9_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_027b24fdc917679ec1076693e33759e9_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18010F9DC (--$_ThenImpl@XV_lambda_027b24fdc917679ec1076693e33759e9_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18025CFB8 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil_ea_18025CFB8.c)
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_d75968891d6bb824fb99b3045141ba9f_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x18025D288 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@_ea_18025D288.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1801222A0 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Concurrency::details::_Task_impl_base::_ScheduleContinuation(
        _RTL_CRITICAL_SECTION *this,
        struct Concurrency::details::_ContinuationTaskHandleBase *a2)
{
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  _QWORD *v7; // rax
  HANDLE *p_LockSemaphore; // rdx
  __int64 v9; // r9
  __int64 v10; // r8
  std::_Ref_count_base *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+30h] [rbp-48h]
  char v16[8]; // [rsp+40h] [rbp-38h] BYREF
  std::_Ref_count_base *v17; // [rsp+48h] [rbp-30h]
  char v18[8]; // [rsp+50h] [rbp-28h] BYREF
  std::_Ref_count_base *v19; // [rsp+58h] [rbp-20h]
  char v20[8]; // [rsp+60h] [rbp-18h] BYREF
  std::_Ref_count_base *v21; // [rsp+68h] [rbp-10h]

  v4 = 0;
  lpCriticalSection = this + 1;
  EnterCriticalSection(this + 1);
  if ( LODWORD(this->OwningThread) == 3 || LODWORD(this->OwningThread) == 4 && *((_BYTE *)a2 + 33) )
  {
    v4 = 1;
  }
  else if ( LODWORD(this->OwningThread) == 4 )
  {
    v4 = (this->LockSemaphore != 0LL) + 2;
  }
  else
  {
    *((_QWORD *)a2 + 3) = this[2].LockSemaphore;
    this[2].LockSemaphore = a2;
  }
  LeaveCriticalSection(lpCriticalSection);
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        return;
      v7 = (_QWORD *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 8LL))(
                       a2,
                       v16);
      p_LockSemaphore = &this->LockSemaphore;
      LOBYTE(v9) = 1;
      LOBYTE(v10) = 1;
      LOBYTE(p_LockSemaphore) = 1;
      (*(void (__fastcall **)(_QWORD, HANDLE *, __int64, __int64, HANDLE *))(*(_QWORD *)*v7 + 8LL))(
        *v7,
        p_LockSemaphore,
        v10,
        v9,
        &this->LockSemaphore);
      v11 = v17;
    }
    else
    {
      v12 = (_QWORD *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 8LL))(
                        a2,
                        v18);
      v13 = *v12 + 24LL;
      LOBYTE(v13) = 1;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*v12 + 8LL))(
        *v12,
        v13,
        0LL,
        0LL,
        *v12 + 24LL);
      v11 = v19;
    }
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    (**(void (__fastcall ***)(struct Concurrency::details::_ContinuationTaskHandleBase *, __int64))a2)(a2, 1LL);
  }
  else
  {
    v14 = (_QWORD *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 8LL))(
                      a2,
                      v20);
    Concurrency::details::_Task_impl_base::_ScheduleTask(*v14, a2, *((unsigned int *)a2 + 9));
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
  }
}
