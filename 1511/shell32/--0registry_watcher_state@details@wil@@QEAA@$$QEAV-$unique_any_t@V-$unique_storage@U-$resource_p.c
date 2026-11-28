/*
 * XREFs of ??0registry_watcher_state@details@wil@@QEAA@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1800ADCE4
 * Callers:
 *     ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJ$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1800B1184 (-create_common@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_st.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x1800ADEB0 (-_Tidy@-$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_33f76ce4610f9c2e25257e51a9fcff36_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@@details@2@XW4RegistryChangeKind@wil@@U_Nil@2@U72@U72@U72@U72@U72@@wistd@@UEAAPEAV?$_Func_base@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x1800AE020 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_33f76ce4610f9c2e25257e51a9fcff36_@@$0A@@wistd@@V-$.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall wil::details::registry_watcher_state::registry_watcher_state(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v8)(_QWORD, __int64); // rbp
  __int64 v9; // rax
  __int64 result; // rax

  *(_QWORD *)(a1 + 96) = 0LL;
  v5 = *(_QWORD *)(a4 + 96);
  if ( v5 )
  {
    if ( v5 == a4 )
    {
      v8 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v5 + 8LL);
      if ( v8 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_33f76ce4610f9c2e25257e51a9fcff36_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move )
        v9 = wistd::_Func_impl<wistd::_Callable_obj<_lambda_33f76ce4610f9c2e25257e51a9fcff36_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move(
               *(_QWORD *)(a4 + 96),
               a1);
      else
        v9 = v8(*(_QWORD *)(a4 + 96), a1);
      *(_QWORD *)(a1 + 96) = v9;
      wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a4);
    }
    else
    {
      *(_QWORD *)(a1 + 96) = v5;
      *(_QWORD *)(a4 + 96) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  *(_QWORD *)(a1 + 104) = *a2;
  result = a1;
  *a2 = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_BYTE *)(a1 + 128) = 1;
  *(_DWORD *)(a1 + 132) = 1;
  *(_QWORD *)(a1 + 136) = 0LL;
  return result;
}
