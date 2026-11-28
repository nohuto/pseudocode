/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180006954
 * Callers:
 *     _wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy___::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy____enum_wil::EventOptions__::_1_::dtor$1 @ 0x18005419F (_wil--unique_any_t_wil--event_t_wil--details--unique_storage_wil--details--resource_policy_void_.c)
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B80B4 (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::CloseHandle(v2, a2);
}
