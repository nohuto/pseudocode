/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_ede714e696099955dac1b5b81f6f517a_@@$0A@@std@@V?$allocator@V?$_Func_class@JAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@U32@U32@U32@U32@U32@@std@@@2@JAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAPEAV?$_Func_base@JAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@U32@U32@U32@U32@U32@@2@PEAX@Z @ 0x1800F5860
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_ede714e696099955dac1b5b81f6f517a_,0>,std::allocator<std::_Func_class<long,std::wstring &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,std::wstring &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = operator new(0x18uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = &std::_Func_impl<std::_Callable_obj<_lambda_ede714e696099955dac1b5b81f6f517a_,0>,std::allocator<std::_Func_class<long,std::wstring &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,std::wstring &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
