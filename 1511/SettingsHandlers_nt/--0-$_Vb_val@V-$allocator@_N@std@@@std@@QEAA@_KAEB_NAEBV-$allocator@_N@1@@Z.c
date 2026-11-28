/*
 * XREFs of ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x180119EEC
 * Callers:
 *     ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z @ 0x180119D44 (--0-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@QEAA@AEBV-$regex_traits@G@1@PEBG1W4syntax_option_.c)
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180119EA4 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@_ea_180119EA4.c)
 * Callees:
 *     ?_Construct_n@?$vector@IV?$allocator@_N@std@@@std@@QEAAX_KPEBI@Z @ 0x180120944 (-_Construct_n@-$vector@IV-$allocator@_N@std@@@std@@QEAAX_KPEBI@Z.c)
 */

_QWORD *std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>(_QWORD *a1, __int64 a2, _BYTE *a3, ...)
{
  bool v4; // cf
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  v4 = *a3 != 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  LODWORD(v6) = -v4;
  std::vector<unsigned int>::_Construct_n(a1, 0LL, (__int64 *)va);
  a1[3] = 0LL;
  return a1;
}
