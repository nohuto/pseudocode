/*
 * XREFs of _lambda_075105e4ade9848348ad9959b350b8d0_::operator() @ 0x180132778
 * Callers:
 *     std::_Callable_obj__lambda_075105e4ade9848348ad9959b350b8d0__0_::_ApplyX_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_ @ 0x180124668 (std--_Callable_obj__lambda_075105e4ade9848348ad9959b350b8d0__0_--_ApplyX_std--basic_string_unsig.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

void **__fastcall lambda_075105e4ade9848348ad9959b350b8d0_::operator()(__int64 a1, void **a2, __int64 a3)
{
  void **v5; // rdx

  v5 = (void **)"\vNHS";
  if ( *(_WORD *)(a3 + 8) < 0xCu )
    v5 = (void **)CHX_MTF_DS::CHINESE_AMPM;
  std::wstring::wstring(a2, v5);
  return a2;
}
