/*
 * XREFs of ?_Tidy@?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x180094798
 * Callers:
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x180094164 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x180094940 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ??0registry_watcher_state@details@wil@@QEAA@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1800949B4 (--0registry_watcher_state@details@wil@@QEAA@$$QEAV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x1800AA92C (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this @ 0x18008F1C0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd--detai.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rcx
  _QWORD *(__fastcall *v4)(_QWORD *, char); // rax

  v3 = (_QWORD *)a1[13];
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    v4 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*v3 + 24LL);
    if ( v4 == wistd::_Func_impl_wistd::_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this )
      wistd::_Func_impl_wistd::_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this(
        v3,
        a2);
    else
      v4(v3, a2);
    a1[13] = 0LL;
  }
}
