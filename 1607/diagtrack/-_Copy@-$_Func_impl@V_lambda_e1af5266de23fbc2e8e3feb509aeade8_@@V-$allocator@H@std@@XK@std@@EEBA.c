/*
 * XREFs of ?_Copy@?$_Func_impl@V_lambda_e1af5266de23fbc2e8e3feb509aeade8_@@V?$allocator@H@std@@XK@std@@EEBAPEAV?$_Func_base@XK@2@PEAX@Z @ 0x18004C900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<_lambda_e1af5266de23fbc2e8e3feb509aeade8_,std::allocator<int>,void,unsigned long>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = &std::_Func_impl<_lambda_e1af5266de23fbc2e8e3feb509aeade8_,std::allocator<int>,void,unsigned long>::`vftable';
    a2[1] = *(_QWORD *)(a1 + 8);
  }
  return a2;
}
