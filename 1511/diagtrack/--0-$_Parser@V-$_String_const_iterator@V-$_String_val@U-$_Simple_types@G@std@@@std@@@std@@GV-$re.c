/*
 * XREFs of ??0?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAA@AEBV?$regex_traits@G@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1W4syntax_option_type@regex_constants@1@@Z @ 0x180074D60
 * Callers:
 *     ??$?0U?$char_traits@G@std@@V?$allocator@G@1@@?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x180074AD4 (--$-0U-$char_traits@G@std@@V-$allocator@G@1@@-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@AE.c)
 * Callees:
 *     ?_Trans@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x1800752A0 (-_Trans@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@G.c)
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@_KAEB_N@Z @ 0x180075760 (--0-$vector@_NV-$allocator@_N@std@@@std@@QEAA@_KAEB_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  _DWORD *v7; // rax

  *(_QWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 16) = a4;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  a5 = 0;
  std::vector<bool>::vector<bool>(a1 + 32, 0LL, &a5);
  v7 = operator new(0x30uLL);
  if ( v7 )
  {
    v7[2] = 20;
    v7[3] = 0;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    *(_QWORD *)v7 = &std::_Node_endif::`vftable';
    v7[9] = 0;
    v7[10] = 0;
    v7[11] = 0;
  }
  *(_QWORD *)(a1 + 64) = v7;
  *(_QWORD *)(a1 + 72) = v7;
  *(_DWORD *)(a1 + 80) = 256;
  *(_QWORD *)(a1 + 88) = a2;
  *(_DWORD *)(a1 + 96) = 256;
  *(_DWORD *)(a1 + 100) = 4;
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 112) = 256;
  *(_DWORD *)(a1 + 128) = 142040571;
  std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Trans(a1);
  return a1;
}
