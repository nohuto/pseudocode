/*
 * XREFs of ??R?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z @ 0x1800BC7E0
 * Callers:
 *     ?VisibilityChanged@ViewWrapperBase@@UEAAXW4EventPhase@@W4Visibility@@@Z @ 0x18011CB50 (-VisibilityChanged@ViewWrapperBase@@UEAAXW4EventPhase@@W4Visibility@@@Z.c)
 *     ?HandlePresentationReadinessChange@ViewWrapperBase@@UEAAX_K@Z @ 0x18011CD60 (-HandlePresentationReadinessChange@ViewWrapperBase@@UEAAX_K@Z.c)
 *     ?OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z @ 0x1801207C0 (-OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z.c)
 *     ?v_OnViewVisibilityChanged@UAPViewWrapper@@EEAAXW4EventPhase@@W4Visibility@@@Z @ 0x180126970 (-v_OnViewVisibilityChanged@UAPViewWrapper@@EEAAXW4EventPhase@@W4Visibility@@@Z.c)
 *     ?VisibilityChanged@WindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z @ 0x1801280B8 (-VisibilityChanged@WindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z.c)
 *     ?SetWindow@WindowReadyState@@QEAAXPEAUHWND__@@W4WindowCreatedType@@@Z @ 0x1801281B8 (-SetWindow@WindowReadyState@@QEAAXPEAUHWND__@@W4WindowCreatedType@@@Z.c)
 *     ?PosChanged@WindowReadyState@@QEAAXHH@Z @ 0x1801282E8 (-PosChanged@WindowReadyState@@QEAAXHH@Z.c)
 *     _lambda_1049dedf8d9cd9c9324824426e06499d_::operator() @ 0x1803C347C (_lambda_1049dedf8d9cd9c9324824426e06499d_--operator().c)
 * Callees:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAX$$QEA_N@Z @ 0x1800BCAD0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V-.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1801AB950 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1,
        char a2)
{
  __int64 v2; // rcx
  __int64 (__fastcall *v3)(__int64, char *); // rax
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *(_QWORD *)(a1 + 24);
  if ( !v2 )
    std::_Xbad_function_call();
  v3 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 16LL);
  if ( (char *)v3 == (char *)std::_Func_impl<std::_Callable_obj<_lambda_50b3f89cea81ac99891e676c02ace6a0_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call )
    return std::_Func_impl<std::_Callable_obj<_lambda_50b3f89cea81ac99891e676c02ace6a0_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
             v2,
             &v5);
  else
    return v3(v2, &v5);
}
