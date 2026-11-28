/*
 * XREFs of ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@_KAEB_N@Z @ 0x180075760
 * Callers:
 *     ??0?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAA@AEBV?$regex_traits@G@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1W4syntax_option_type@regex_constants@1@@Z @ 0x180074D60 (--0-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV-$re.c)
 * Callees:
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1800757A4 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x180075D60 (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<bool>::vector<bool>(__int64 a1, __int64 a2, __int64 a3)
{
  std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>(a1, a2, a3);
  std::vector<bool>::_Trim(a1, a2);
  return a1;
}
