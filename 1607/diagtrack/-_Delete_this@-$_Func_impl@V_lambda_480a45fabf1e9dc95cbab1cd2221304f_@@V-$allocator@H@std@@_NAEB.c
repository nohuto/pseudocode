/*
 * XREFs of ?_Delete_this@?$_Func_impl@V_lambda_480a45fabf1e9dc95cbab1cd2221304f_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@std@@EEAAX_N@Z @ 0x180038570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Func_impl<_lambda_480a45fabf1e9dc95cbab1cd2221304f_,std::allocator<int>,bool,std::wstring const &>::_Delete_this(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Func_base<bool,std::wstring const &>::`vftable';
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x18uLL);
}
