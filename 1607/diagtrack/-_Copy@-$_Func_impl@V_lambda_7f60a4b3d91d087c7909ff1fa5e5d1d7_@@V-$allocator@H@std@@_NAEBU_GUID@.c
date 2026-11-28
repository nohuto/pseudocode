/*
 * XREFs of ?_Copy@?$_Func_impl@V_lambda_7f60a4b3d91d087c7909ff1fa5e5d1d7_@@V?$allocator@H@std@@_NAEBU_GUID@@@std@@EEBAPEAV?$_Func_base@_NAEBU_GUID@@@2@PEAX@Z @ 0x1800BCCC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<_lambda_7f60a4b3d91d087c7909ff1fa5e5d1d7_,std::allocator<int>,bool,_GUID const &>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = &std::_Func_impl<_lambda_7f60a4b3d91d087c7909ff1fa5e5d1d7_,std::allocator<int>,bool,_GUID const &>::`vftable';
    a2[1] = *(_QWORD *)(a1 + 8);
  }
  return a2;
}
