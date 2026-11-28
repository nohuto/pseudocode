/*
 * XREFs of ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180119EA4
 * Callers:
 *     ??0?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0AEBV?$regex_traits@G@1@PEAV_Root_node@1@HW4syntax_option_type@regex_constants@1@W4match_flag_type@61@@Z @ 0x180119C44 (--0-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV-$r.c)
 * Callees:
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x180119EEC (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 */

_QWORD *__fastcall std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rcx
  _QWORD *result; // rax
  _QWORD *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v3 = a1 + 1;
  v5 = v3;
  LOBYTE(v5) = 0;
  std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>(v3, a2, &v5);
  a1[5] = 0LL;
  result = a1;
  a1[6] = 0LL;
  a1[7] = 0LL;
  return result;
}
