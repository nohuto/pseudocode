/*
 * XREFs of _lambda_f1fd7dcd3a18171c461af661371627e6_::operator() @ 0x1800BD8D4
 * Callers:
 *     _lambda_f1fd7dcd3a18171c461af661371627e6_::_lambda_invoker_cdecl_ @ 0x1800BD8C0 (_lambda_f1fd7dcd3a18171c461af661371627e6_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z @ 0x1800BD9A8 (-ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_7a68e145d3d1d0d15b37373414c6228e__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800BDA80 (wistd--_Func_impl_wistd--_Callable_obj__lambda_7a68e145d3d1d0d15b37373414c6228e__0__wistd--detai.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_b37d0ae1aed3da7ee196f06f5185f40b__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800BDB90 (wistd--_Func_impl_wistd--_Callable_obj__lambda_b37d0ae1aed3da7ee196f06f5185f40b__0__ea_1800BDB90.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180323D78 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_f1fd7dcd3a18171c461af661371627e6_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  __int64 result; // rax
  LSTATUS v6; // eax
  __int64 v7; // r8
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  BOOL v10; // ebx
  void (__fastcall *v11)(__int64, _DWORD *, __int64, unsigned __int64); // rax
  BOOL fAsynchronous; // [rsp+20h] [rbp-28h]
  _DWORD v13[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 1;
  result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a3 + 140));
  if ( (int)result > 1 )
  {
    v6 = RegNotifyChangeKeyValue(
           *(HKEY *)(a3 + 112),
           *(unsigned __int8 *)(a3 + 136),
           0x10000005u,
           *(HANDLE *)(a3 + 120),
           1);
    if ( !v6 || v6 == 1018 || v6 == 5 )
      v3 = 0;
    if ( v6 > 0 )
      v8 = (unsigned __int16)v6 | 0x80070000;
    else
      v8 = (unsigned int)v6;
    if ( v3 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0xBF,
        (unsigned int)"internal\\sdk\\inc\\wil\\registry.h",
        (const char *)v8,
        fAsynchronous);
      __debugbreak();
    }
    v9 = *(_QWORD *)(a3 + 104);
    v10 = v6 == 1018;
    v13[0] = v10;
    if ( !v9 )
      __fastfail(7u);
    v11 = *(void (__fastcall **)(__int64, _DWORD *, __int64, unsigned __int64))(*(_QWORD *)v9 + 16LL);
    if ( (char *)v11 == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_7a68e145d3d1d0d15b37373414c6228e__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call )
    {
      wistd::_Func_impl_wistd::_Callable_obj__lambda_7a68e145d3d1d0d15b37373414c6228e__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        v9,
        v13,
        v7,
        v8);
    }
    else if ( (char *)v11 == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_b37d0ae1aed3da7ee196f06f5185f40b__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call )
    {
      wistd::_Func_impl_wistd::_Callable_obj__lambda_b37d0ae1aed3da7ee196f06f5185f40b__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        v9,
        v13,
        v7,
        v8);
    }
    else
    {
      v11(v9, v13, v7, v8);
    }
    return wil::details::registry_watcher_state::ReleaseFromCallback(a3, v10);
  }
  return result;
}
