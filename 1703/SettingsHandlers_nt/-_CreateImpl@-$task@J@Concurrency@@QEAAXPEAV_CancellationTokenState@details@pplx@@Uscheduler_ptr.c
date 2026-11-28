/*
 * XREFs of ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801A2068
 * Callers:
 *     Concurrency::task_long_::task_long___lambda_48496eead70a3eb5395908cb55dea07d___ @ 0x18019C5EC (Concurrency--task_long_--task_long___lambda_48496eead70a3eb5395908cb55dea07d___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800E214C (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800ED0F4 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 *     ?_Make@?$_Task_ptr@J@details@Concurrency@@SA?AV?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@std@@PEAV_CancellationTokenState@2pplx@@Uscheduler_ptr@3@@Z @ 0x1801A241C (-_Make@-$_Task_ptr@J@details@Concurrency@@SA-AV-$shared_ptr@U-$_Task_impl@J@details@Concurrency@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task<long>::_CreateImpl(_QWORD *a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  std::_Ref_count_base *v9; // rax
  __int64 v10; // rdi
  pplx::details::_CancellationTokenState *v11; // rsi
  volatile __int32 *v12; // rax
  struct pplx::details::_CancellationTokenRegistration *v13; // rbx
  std::_Ref_count_base *v14; // rcx
  __int128 v15; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-28h] BYREF
  std::_Ref_count_base *v17; // [rsp+40h] [rbp-20h]
  _QWORD v18[3]; // [rsp+48h] [rbp-18h] BYREF

  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v18, a3);
  v18[2] = a3[2];
  v6 = Concurrency::details::_Task_ptr<long>::_Make(v16, a2, v18);
  v15 = 0LL;
  if ( &v15 == (__int128 *)v6 )
  {
    v7 = *((_QWORD *)&v15 + 1);
    v8 = v15;
  }
  else
  {
    v7 = *(_QWORD *)(v6 + 8);
    *(_QWORD *)(v6 + 8) = 0LL;
    v8 = *(_QWORD *)v6;
    *(_QWORD *)&v15 = *(_QWORD *)v6;
    *(_QWORD *)v6 = 0LL;
  }
  *((_QWORD *)&v15 + 1) = a1[1];
  v9 = (std::_Ref_count_base *)*((_QWORD *)&v15 + 1);
  a1[1] = v7;
  *a1 = v8;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  if ( a2 != 2 )
  {
    v10 = *a1;
    v11 = *(pplx::details::_CancellationTokenState **)(*a1 + 112LL);
    v12 = (volatile __int32 *)operator new(0x38uLL);
    v13 = (struct pplx::details::_CancellationTokenRegistration *)v12;
    if ( v12 )
    {
      *(_QWORD *)v12 = &pplx::details::_RefCounterBase::`vftable';
      _InterlockedExchange(v12 + 2, 1);
      *(_QWORD *)v12 = &pplx::details::_CancellationTokenRegistration::`vftable';
      _InterlockedExchange(v12 + 4, 3);
      *((_QWORD *)v12 + 4) = 0LL;
      *(_QWORD *)v12 = &pplx::details::CancellationTokenRegistration_TaskProc::`vftable';
      *((_QWORD *)v12 + 5) = Concurrency::details::_Task_impl_base::_CancelViaToken;
      *((_QWORD *)v12 + 6) = v10;
    }
    else
    {
      v13 = 0LL;
    }
    pplx::details::_CancellationTokenState::_RegisterCallback(v11, v13);
    *(_QWORD *)(v10 + 120) = v13;
  }
  v14 = (std::_Ref_count_base *)a3[1];
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
}
