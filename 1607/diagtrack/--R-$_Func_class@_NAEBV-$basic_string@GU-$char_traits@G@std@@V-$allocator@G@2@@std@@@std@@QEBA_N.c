/*
 * XREFs of ??R?$_Func_class@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800384C4
 * Callers:
 *     ?DoForEachSubkeyInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@_N@Z @ 0x180036D00 (-DoForEachSubkeyInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_class<bool,std::wstring const &>::operator()(__int64 a1)
{
  __int64 v1; // rcx
  __int64 (*v2)(void); // rax

  v1 = *(_QWORD *)(a1 + 56);
  if ( !v1 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v2 = *(__int64 (**)(void))(*(_QWORD *)v1 + 16LL);
  if ( v2 == std::_Func_impl<_lambda_480a45fabf1e9dc95cbab1cd2221304f_,std::allocator<int>,bool,std::wstring const &>::_Do_call )
    return std::_Func_impl<_lambda_480a45fabf1e9dc95cbab1cd2221304f_,std::allocator<int>,bool,std::wstring const &>::_Do_call();
  else
    return v2();
}
