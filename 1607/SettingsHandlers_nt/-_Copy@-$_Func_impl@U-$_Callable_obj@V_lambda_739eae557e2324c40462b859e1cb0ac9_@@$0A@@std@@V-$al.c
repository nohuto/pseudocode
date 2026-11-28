/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_739eae557e2324c40462b859e1cb0ac9_@@$0A@@std@@V?$allocator@V?$_Func_class@XEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@XEU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@XEU_Nil@std@@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x18011CDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_739eae557e2324c40462b859e1cb0ac9_,0>,std::allocator<std::_Func_class<void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = operator new(0x10uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = &std::_Func_impl<std::_Callable_obj<_lambda_739eae557e2324c40462b859e1cb0ac9_,0>,std::allocator<std::_Func_class<void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  return a2;
}
