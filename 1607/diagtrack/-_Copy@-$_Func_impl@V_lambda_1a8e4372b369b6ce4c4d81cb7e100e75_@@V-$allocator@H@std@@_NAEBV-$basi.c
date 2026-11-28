/*
 * XREFs of ?_Copy@?$_Func_impl@V_lambda_1a8e4372b369b6ce4c4d81cb7e100e75_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@std@@EEBAPEAV?$_Func_base@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@PEAX@Z @ 0x1800F8CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<_lambda_1a8e4372b369b6ce4c4d81cb7e100e75_,std::allocator<int>,bool,std::wstring const &>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = &std::_Func_impl<_lambda_1a8e4372b369b6ce4c4d81cb7e100e75_,std::allocator<int>,bool,std::wstring const &>::`vftable';
    a2[1] = *(_QWORD *)(a1 + 8);
  }
  return a2;
}
