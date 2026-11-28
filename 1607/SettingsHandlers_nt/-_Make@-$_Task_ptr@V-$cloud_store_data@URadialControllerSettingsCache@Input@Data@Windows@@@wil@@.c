/*
 * XREFs of ?_Make@?$_Task_ptr@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@SA?AV?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@@std@@PEAV_CancellationTokenState@2pplx@@Uscheduler_ptr@3@@Z @ 0x18027305C
 * Callers:
 *     ?_CreateImpl@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180270960 (-_CreateImpl@-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@U?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@AEAPEAV_CancellationTokenState@2pplx@@AEAUscheduler_ptr@3@@std@@YA?AV?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@@0@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x18025F244 (--$make_shared@U-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windo.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Concurrency::details::_Task_ptr<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_Make(
        _QWORD *a1,
        __int64 a2,
        const struct Concurrency::scheduler_ptr *a3)
{
  std::_Ref_count_base *v5; // rcx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  const struct Concurrency::scheduler_ptr *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v7 = a2;
  std::make_shared<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>,pplx::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
    a1,
    &v7,
    a3);
  v5 = (std::_Ref_count_base *)*((_QWORD *)a3 + 1);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
