/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_dec50a128f4222094e70923b5b68133b_@@$0A@@std@@V?$allocator@V?$_Func_class@EEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@EEU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAE$$QEAE@Z @ 0x18011E330
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018D24 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall std::_Func_impl<std::_Callable_obj<_lambda_dec50a128f4222094e70923b5b68133b_,0>,std::allocator<std::_Func_class<unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        char *a2)
{
  __int64 v2; // rcx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v4 = *a2;
  if ( !v2 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 16LL))(v2, &v4);
  return 0;
}
