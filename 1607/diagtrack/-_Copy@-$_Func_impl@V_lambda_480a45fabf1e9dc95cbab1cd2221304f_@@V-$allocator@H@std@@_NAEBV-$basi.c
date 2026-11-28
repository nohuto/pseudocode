/*
 * XREFs of ?_Copy@?$_Func_impl@V_lambda_480a45fabf1e9dc95cbab1cd2221304f_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@std@@EEBAPEAV?$_Func_base@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@PEAX@Z @ 0x1800A7AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl<_lambda_480a45fabf1e9dc95cbab1cd2221304f_,std::allocator<int>,bool,std::wstring const &>::_Copy(
        __int64 a1,
        __int64 a2)
{
  if ( a2 )
  {
    *(_QWORD *)a2 = &std::_Func_impl<_lambda_480a45fabf1e9dc95cbab1cd2221304f_,std::allocator<int>,bool,std::wstring const &>::`vftable';
    *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  }
  return a2;
}
