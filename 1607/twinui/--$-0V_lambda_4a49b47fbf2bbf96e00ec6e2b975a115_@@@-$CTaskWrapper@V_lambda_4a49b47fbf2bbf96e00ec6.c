/*
 * XREFs of ??$?0V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@?$CTaskWrapper@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@Z @ 0x18059CD5C
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@ComTaskPool@Internal@Windows@@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@Z @ 0x18059CE88 (--$Make@V-$CTaskWrapper@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??0?$function@$$A6AXW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@@Z@std@@QEAA@$$QEAV01@@Z @ 0x1803BF8E4 (--0-$function@$$A6AXW4cloud_store_change_types@wil@@PEAV-$cloud_store_data@URadialControllerSett.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_>::CTaskWrapper<_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_>(
        _QWORD *a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_>::`vftable';
  std::function<void (enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *)>::function<void (enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *)>(
    (__int64)(a1 + 2),
    a2);
  a1[6] = *(_QWORD *)(a2 + 32);
  return a1;
}
