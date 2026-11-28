/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1803CCCD0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_1049dedf8d9cd9c9324824426e06499d_::_lambda_1049dedf8d9cd9c9324824426e06499d__0 @ 0x1803BDCE4 (_lambda_1049dedf8d9cd9c9324824426e06499d_--_lambda_1049dedf8d9cd9c9324824426e06499d__0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_7770eaa4db02282d7c20dd61c9e4e141_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x68uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
  {
    *v2 = &std::_Func_impl<std::_Callable_obj<_lambda_7770eaa4db02282d7c20dd61c9e4e141_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    lambda_1049dedf8d9cd9c9324824426e06499d_::_lambda_1049dedf8d9cd9c9324824426e06499d__0((__int64)(v2 + 1), a1 + 8);
  }
  return v2;
}
