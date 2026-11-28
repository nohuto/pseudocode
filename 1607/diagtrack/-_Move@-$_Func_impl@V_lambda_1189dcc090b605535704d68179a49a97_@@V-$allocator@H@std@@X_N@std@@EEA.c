/*
 * XREFs of ?_Move@?$_Func_impl@V_lambda_1189dcc090b605535704d68179a49a97_@@V?$allocator@H@std@@X_N@std@@EEAAPEAV?$_Func_base@X_N@2@PEAX@Z @ 0x18004AEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<_lambda_1189dcc090b605535704d68179a49a97_,std::allocator<int>,void,bool>::_Move(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = &std::_Func_impl<_lambda_1189dcc090b605535704d68179a49a97_,std::allocator<int>,void,bool>::`vftable';
    a2[1] = *(_QWORD *)(a1 + 8);
  }
  return a2;
}
