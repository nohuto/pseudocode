/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_f4f27065d48d5953731acc5735ad821f_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBU_GUID@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBU_GUID@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAPEAV?$_Func_base@_NAEBU_GUID@@U_Nil@std@@U23@U23@U23@U23@U23@@2@PEAX@Z @ 0x1800C0930
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_f4f27065d48d5953731acc5735ad821f_,0>,std::allocator<std::_Func_class<bool,_GUID const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,_GUID const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = operator new(0x18uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = &std::_Func_impl<std::_Callable_obj<_lambda_f4f27065d48d5953731acc5735ad821f_,0>,std::allocator<std::_Func_class<bool,_GUID const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,_GUID const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
