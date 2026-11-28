/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_38f8c80856c5238cb3ae2315b488e014_@@$0A@@std@@V?$allocator@V?$_Func_class@_NPEBGU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@_NPEBGU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@_NPEBGU_Nil@std@@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1802D8D30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_38f8c80856c5238cb3ae2315b488e014_,0>,std::allocator<std::_Func_class<bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
        __int64 a1,
        char *a2)
{
  if ( !a2 )
  {
    a2 = (char *)operator new(0x20uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *(_QWORD *)a2 = &std::_Func_impl<std::_Callable_obj<_lambda_38f8c80856c5238cb3ae2315b488e014_,0>,std::allocator<std::_Func_class<bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return a2;
}
