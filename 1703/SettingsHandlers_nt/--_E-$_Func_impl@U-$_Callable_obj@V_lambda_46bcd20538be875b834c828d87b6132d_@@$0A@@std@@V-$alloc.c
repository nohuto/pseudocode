/*
 * XREFs of ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_46bcd20538be875b834c828d87b6132d_@@$0A@@std@@V?$allocator@V?$_Func_class@XEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@XEU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAXI@Z @ 0x180100EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_46bcd20538be875b834c828d87b6132d_,0>,std::allocator<std::_Func_class<void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Func_base<std::wstring,std::wstring const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
