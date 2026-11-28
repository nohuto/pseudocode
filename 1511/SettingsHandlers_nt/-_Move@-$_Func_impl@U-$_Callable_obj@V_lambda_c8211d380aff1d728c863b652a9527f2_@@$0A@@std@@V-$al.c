/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_c8211d380aff1d728c863b652a9527f2_@@$0A@@std@@V?$allocator@V?$_Func_class@_NPEBGU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@_NPEBGU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@_NPEBGU_Nil@std@@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x18026C1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000D94C (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_c8211d380aff1d728c863b652a9527f2_,0>,std::allocator<std::_Func_class<bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = operator new(0x18uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = &std::_Func_impl<std::_Callable_obj<_lambda_c8211d380aff1d728c863b652a9527f2_,0>,std::allocator<std::_Func_class<bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
