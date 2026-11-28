/*
 * XREFs of ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x180115798
 * Callers:
 *     ??$_ThenImpl@EV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x1801077C0 (--$_ThenImpl@EV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 *     ??$_ThenImpl@XV_lambda_2af8852b6d1d5111bded634e78971745_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_2af8852b6d1d5111bded634e78971745_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x180107924 (--$_ThenImpl@XV_lambda_2af8852b6d1d5111bded634e78971745_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x180115A24 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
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
  __int64 v8; // r8
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rax
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+30h] [rbp-58h]
  char v15[8]; // [rsp+38h] [rbp-50h] BYREF
  std::_Ref_count_base *v16; // [rsp+40h] [rbp-48h]
  char v17[8]; // [rsp+48h] [rbp-40h] BYREF
  std::_Ref_count_base *v18; // [rsp+50h] [rbp-38h]
  __int64 v19; // [rsp+58h] [rbp-30h]
  char v20[8]; // [rsp+60h] [rbp-28h] BYREF
  std::_Ref_count_base *v21; // [rsp+68h] [rbp-20h]

  v19 = -2LL;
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
                       v15);
      LOBYTE(v8) = 1;
      LOBYTE(v9) = 1;
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v7 + 8LL))(*v7, v9, v8);
      v10 = v16;
    }
    else
    {
      v11 = (_QWORD *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 8LL))(
                        a2,
                        v17);
      LOBYTE(v12) = 1;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*v11 + 8LL))(
        *v11,
        v12,
        0LL,
        0LL,
        *v11 + 24LL);
      v10 = v18;
    }
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    (**(void (__fastcall ***)(struct Concurrency::details::_ContinuationTaskHandleBase *, __int64))a2)(a2, 1LL);
  }
  else
  {
    v13 = (_QWORD *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 8LL))(
                      a2,
                      v20);
    Concurrency::details::_Task_impl_base::_ScheduleTask(*v13, a2, *((unsigned int *)a2 + 9));
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
  }
}
