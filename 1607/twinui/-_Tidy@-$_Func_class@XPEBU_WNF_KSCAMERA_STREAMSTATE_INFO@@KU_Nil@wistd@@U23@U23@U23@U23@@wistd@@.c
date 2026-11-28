/*
 * XREFs of ?_Tidy@?$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x180135E8C
 * Callers:
 *     ??0?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@@Z @ 0x180135DDC (--0-$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QEAA@$$QEAV-$fu.c)
 *     ??1?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@QEAA@XZ @ 0x180135E68 (--1-$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@QEAA@XZ.c)
 * Callees:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_6779873119c4be26bad10a24f77fc848_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@@details@2@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@2@U62@U62@U62@U62@@wistd@@EEAAX_N@Z @ 0x180135F60 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_6779873119c4be26bad10a24f77fc848_@@$0A@@wis.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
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
    if ( (char *)v4 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_6779873119c4be26bad10a24f77fc848_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this )
      wistd::_Func_impl<wistd::_Callable_obj<_lambda_6779873119c4be26bad10a24f77fc848_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
        v3,
        a2);
    else
      v4(v3, a2);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
}
