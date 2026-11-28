/*
 * XREFs of ??_G?$_Func_impl@U?$_Callable_obj@V_lambda_2d379c92ac0de807ed37b5517ab2db16_@@$0A@@std@@V?$allocator@V?$_Func_class@_NPEBGU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@_NPEBGU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAXI@Z @ 0x1802D46D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_2d379c92ac0de807ed37b5517ab2db16_,0>,std::allocator<std::_Func_class<bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Func_base<bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
