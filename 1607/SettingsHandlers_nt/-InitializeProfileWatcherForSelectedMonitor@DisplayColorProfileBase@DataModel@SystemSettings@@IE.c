/*
 * XREFs of ?InitializeProfileWatcherForSelectedMonitor@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D0748
 * Callers:
 *     _lambda_d6bd8f75d795e41ed4ead8193bb61168_::operator() @ 0x1800CEF34 (_lambda_d6bd8f75d795e41ed4ead8193bb61168_--operator().c)
 *     ?LoadColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D0928 (-LoadColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800BA7B0 (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CE268 (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1800D35DC (-make_registry_watcher@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resou.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18018E868 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::DisplayColorProfileBase::InitializeProfileWatcherForSelectedMonitor(
        SystemSettings::DataModel::DisplayColorProfileBase *this)
{
  __int64 v2; // rbx
  unsigned int v3; // eax
  _QWORD *v4; // rax
  int v5; // r9d
  wil::details::registry_watcher_state **registry_watcher; // rax
  __int64 v7; // rbx
  unsigned int v8; // eax
  _QWORD *v9; // rax
  int v10; // r9d
  wil::details::registry_watcher_state **v11; // rax
  __int64 v12[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v13[14]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v14[14]; // [rsp+B8h] [rbp-50h] BYREF

  v12[1] = -2LL;
  if ( !*((_BYTE *)this + 307) )
  {
    v13[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_4f8f259f19e8562a9dceee120288a929_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v13[1] = this;
    v13[12] = v13;
    v2 = **((_QWORD **)this + 29);
    v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::DisplayColorProfileBase *))(*(_QWORD *)this + 264LL))(this);
    v4 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(v2 + 248))(*((_QWORD *)this + 29), v3);
    if ( v4[3] >= 8uLL )
      v4 = (_QWORD *)*v4;
    registry_watcher = (wil::details::registry_watcher_state **)wil::make_registry_watcher(
                                                                  (unsigned int)v12,
                                                                  -2147483647,
                                                                  (_DWORD)v4,
                                                                  v5,
                                                                  (__int64)v13);
    wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
      (wil::details::registry_watcher_state **)this + 36,
      registry_watcher);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>(v12);
    wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(v13);
    v14[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_4f8f259f19e8562a9dceee120288a929_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v14[1] = this;
    v14[12] = v14;
    v7 = **((_QWORD **)this + 29);
    v8 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::DisplayColorProfileBase *))(*(_QWORD *)this + 264LL))(this);
    v9 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(v7 + 256))(*((_QWORD *)this + 29), v8);
    if ( v9[3] >= 8uLL )
      v9 = (_QWORD *)*v9;
    v11 = (wil::details::registry_watcher_state **)wil::make_registry_watcher(
                                                     (unsigned int)v12,
                                                     -2147483646,
                                                     (_DWORD)v9,
                                                     v10,
                                                     (__int64)v14);
    wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
      (wil::details::registry_watcher_state **)this + 37,
      v11);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>(v12);
    wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(v14);
  }
}
