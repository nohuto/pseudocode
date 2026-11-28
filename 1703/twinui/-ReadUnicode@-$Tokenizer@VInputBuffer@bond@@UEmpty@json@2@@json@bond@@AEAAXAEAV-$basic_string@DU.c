/*
 * XREFs of ?ReadUnicode@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C8784
 * Callers:
 *     ?ReadEscapeSequence@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C7F88 (-ReadEscapeSequence@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_st.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?classic@locale@std@@SAAEBV12@XZ @ 0x1800FF9A0 (-classic@locale@std@@SAAEBV12@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1802C0630 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??0?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1802C2508 (--0-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@@std.c)
 *     ??1?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@UEAA@XZ @ 0x1802C44F4 (--1-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@@std.c)
 *     ?GetNextChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1802C6B74 (-GetNextChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x1802C7520 (-RaiseError@json@bond@@YAXPEBDZZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1802CBC4C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?to_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@G@Z @ 0x1802D0288 (-to_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadUnicode(
        bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty> *this,
        std::string *buf)
{
  wchar_t v4; // bx
  int v5; // edi
  __int16 v6; // bx
  __int16 v7; // ax
  std::locale *v8; // rax
  const std::ctype<char> *v9; // rax
  __int64 v10; // rdx
  char v11; // al
  const std::string *v12; // rax
  char v13[8]; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+28h] [rbp-C0h]
  std::string result; // [rsp+30h] [rbp-B8h] BYREF
  std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> > conv; // [rsp+50h] [rbp-98h] BYREF

  v14 = -2LL;
  v4 = 0;
  v5 = 0;
  while ( bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar(this, v13) )
  {
    v6 = 16 * v4;
    if ( (unsigned __int8)(v13[0] - 48) > 9u )
    {
      v8 = (std::locale *)std::locale::classic();
      v9 = std::use_facet<std::ctype<char>>(v8);
      LOBYTE(v10) = v13[0];
      v11 = v9->do_tolower((std::ctype<char> *)v9, v10);
      if ( (unsigned __int8)(v11 - 97) > 5u )
      {
        bond::json::RaiseError("Invalid hex char: %c", (unsigned int)v11);
        v7 = 0;
      }
      else
      {
        v7 = v11 - 87;
      }
    }
    else
    {
      v7 = v13[0] - 48;
    }
    v4 = v7 | v6;
    if ( ++v5 >= 4 )
    {
      std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>(&conv);
      v12 = std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::to_bytes(
              &conv,
              &result,
              v4);
      std::string::append(buf, v12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy(&result, 1, 0LL);
      std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::~wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>(&conv);
      return;
    }
  }
  bond::json::RaiseError("Can't read unicode escape sequence");
}
