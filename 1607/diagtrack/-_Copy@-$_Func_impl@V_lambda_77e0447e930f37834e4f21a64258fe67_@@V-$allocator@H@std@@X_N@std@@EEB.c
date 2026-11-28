/*
 * XREFs of ?_Copy@?$_Func_impl@V_lambda_77e0447e930f37834e4f21a64258fe67_@@V?$allocator@H@std@@X_N@std@@EEBAPEAV?$_Func_base@X_N@2@PEAX@Z @ 0x18004AC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<_lambda_77e0447e930f37834e4f21a64258fe67_,std::allocator<int>,void,bool>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = &std::_Func_impl<_lambda_77e0447e930f37834e4f21a64258fe67_,std::allocator<int>,void,bool>::`vftable';
    a2[1] = *(_QWORD *)(a1 + 8);
  }
  return a2;
}
