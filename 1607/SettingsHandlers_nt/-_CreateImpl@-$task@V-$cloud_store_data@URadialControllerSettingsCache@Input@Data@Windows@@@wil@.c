/*
 * XREFs of ?_CreateImpl@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180270960
 * Callers:
 *     ??$?0V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@AEBVtask_options@1@@Z @ 0x180245440 (--$-0V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@-$task@V-$cloud_store_data@URadialControllerSe.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x180110AD0 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180121A98 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 *     ?_Make@?$_Task_ptr@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@SA?AV?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@@std@@PEAV_CancellationTokenState@2pplx@@Uscheduler_ptr@3@@Z @ 0x18027305C (-_Make@-$_Task_ptr@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_CreateImpl(
        _QWORD *a1,
        __int64 a2,
        const struct Concurrency::scheduler_ptr *a3)
{
  Concurrency::scheduler_ptr *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  std::_Ref_count_base *v10; // rax
  __int64 v11; // rdi
  pplx::details::_CancellationTokenState *v12; // rsi
  volatile __int32 *v13; // rax
  struct pplx::details::_CancellationTokenRegistration *v14; // rbx
  std::_Ref_count_base *v15; // rcx
  __int128 v16; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v18; // [rsp+40h] [rbp-38h]
  __int64 v19; // [rsp+48h] [rbp-30h] BYREF

  v6 = Concurrency::scheduler_ptr::scheduler_ptr((Concurrency::scheduler_ptr *)&v19, a3);
  v7 = Concurrency::details::_Task_ptr<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_Make(
         v17,
         a2,
         v6);
  v16 = 0LL;
  if ( &v16 == (__int128 *)v7 )
  {
    v8 = *((_QWORD *)&v16 + 1);
    v9 = v16;
  }
  else
  {
    v8 = *(_QWORD *)(v7 + 8);
    *(_QWORD *)(v7 + 8) = 0LL;
    v9 = *(_QWORD *)v7;
    *(_QWORD *)&v16 = *(_QWORD *)v7;
    *(_QWORD *)v7 = 0LL;
  }
  *((_QWORD *)&v16 + 1) = a1[1];
  v10 = (std::_Ref_count_base *)*((_QWORD *)&v16 + 1);
  a1[1] = v8;
  *a1 = v9;
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  if ( a2 != 2 )
  {
    v11 = *a1;
    v12 = *(pplx::details::_CancellationTokenState **)(*a1 + 112LL);
    v13 = (volatile __int32 *)operator new(0x38uLL);
    v14 = (struct pplx::details::_CancellationTokenRegistration *)v13;
    if ( v13 )
    {
      *(_QWORD *)v13 = &pplx::details::_RefCounterBase::`vftable';
      _InterlockedExchange(v13 + 2, 1);
      *(_QWORD *)v13 = &pplx::details::_CancellationTokenRegistration::`vftable';
      _InterlockedExchange(v13 + 4, 3);
      *((_QWORD *)v13 + 4) = 0LL;
      *(_QWORD *)v13 = &pplx::details::CancellationTokenRegistration_TaskProc::`vftable';
      *((_QWORD *)v13 + 5) = Concurrency::details::_Task_impl_base::_CancelViaToken;
      *((_QWORD *)v13 + 6) = v11;
    }
    else
    {
      v14 = 0LL;
    }
    pplx::details::_CancellationTokenState::_RegisterCallback(v12, v14);
    *(_QWORD *)(v11 + 120) = v14;
  }
  v15 = (std::_Ref_count_base *)*((_QWORD *)a3 + 1);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
}
