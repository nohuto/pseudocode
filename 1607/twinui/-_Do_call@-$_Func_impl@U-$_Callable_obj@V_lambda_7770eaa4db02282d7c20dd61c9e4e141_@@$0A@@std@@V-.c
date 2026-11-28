/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAXXZ @ 0x1803CD860
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_1049dedf8d9cd9c9324824426e06499d_::operator() @ 0x1803C347C (_lambda_1049dedf8d9cd9c9324824426e06499d_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl<std::_Callable_obj<_lambda_7770eaa4db02282d7c20dd61c9e4e141_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1)
{
  int v2; // eax
  wil::details::runtime_init_wrapper *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = RoInitialize(1LL);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x78,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v2);
  lambda_1049dedf8d9cd9c9324824426e06499d_::operator()(a1 + 8);
  RoUninitialize(v3);
}
