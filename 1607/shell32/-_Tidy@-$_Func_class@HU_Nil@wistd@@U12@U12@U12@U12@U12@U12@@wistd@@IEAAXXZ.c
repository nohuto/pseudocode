/*
 * XREFs of ?_Tidy@?$_Func_class@HU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x18014FAE8
 * Callers:
 *     _GetGILFromFileAttributes_::_5_::_unnamed_type_attribMap_::__unnamed_type_attribMap_ @ 0x18014FAC0 (_GetGILFromFileAttributes_--_5_--_unnamed_type_attribMap_--__unnamed_type_attribMap_.c)
 * Callees:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_92b3e7eb38698a9944000f808ceb9e6d_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@HU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@HU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x18014FB80 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_92b3e7eb38698a9944000f808ceb9e6d_@@$0A@@wis.c)
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_51a7ee33907feea3c723f3d64a37bdfc_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@HU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@HU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x18014FBC0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_51a7ee33907feea3c723f3d64a37bdfc_@@$0A@@wis.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::_Func_class<int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  void (__fastcall *v4)(__int64, __int64); // rax

  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v4 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_51a7ee33907feea3c723f3d64a37bdfc_,0>,wistd::details::function_allocator<wistd::_Func_class<int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this )
    {
      wistd::_Func_impl<wistd::_Callable_obj<_lambda_51a7ee33907feea3c723f3d64a37bdfc_,0>,wistd::details::function_allocator<wistd::_Func_class<int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
        v3,
        a2);
    }
    else if ( (char *)v4 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_92b3e7eb38698a9944000f808ceb9e6d_,0>,wistd::details::function_allocator<wistd::_Func_class<int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this )
    {
      wistd::_Func_impl<wistd::_Callable_obj<_lambda_92b3e7eb38698a9944000f808ceb9e6d_,0>,wistd::details::function_allocator<wistd::_Func_class<int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
        v3,
        a2);
    }
    else
    {
      v4(v3, a2);
    }
    *(_QWORD *)(a1 + 96) = 0LL;
  }
}
