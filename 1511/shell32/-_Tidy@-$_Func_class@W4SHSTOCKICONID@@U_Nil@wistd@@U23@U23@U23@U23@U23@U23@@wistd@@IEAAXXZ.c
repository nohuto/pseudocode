/*
 * XREFs of ?_Tidy@?$_Func_class@W4SHSTOCKICONID@@U_Nil@wistd@@U23@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x180024B88
 * Callers:
 *     ??1_unnamed_type_iconMap_@?4??_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z@QEAA@XZ @ 0x180024B60 (--1_unnamed_type_iconMap_@-4--_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellIt.c)
 * Callees:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_33f76ce4610f9c2e25257e51a9fcff36_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@@details@2@XW4RegistryChangeKind@wil@@U_Nil@2@U72@U72@U72@U72@U72@@wistd@@EEAAX_N@Z @ 0x1800ADFC0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_33f76ce4610f9c2e25257e51a9fcff36_@@$0A@@wis.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v4)(_QWORD, __int64); // rsi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 24LL);
    LOBYTE(a2) = v2 != a1;
    if ( v4 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_33f76ce4610f9c2e25257e51a9fcff36_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this )
      result = wistd::_Func_impl<wistd::_Callable_obj<_lambda_33f76ce4610f9c2e25257e51a9fcff36_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
                 *(_QWORD *)(a1 + 96),
                 a2);
    else
      result = v4(*(_QWORD *)(a1 + 96), a2);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  return result;
}
