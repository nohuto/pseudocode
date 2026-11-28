/*
 * XREFs of ?ReadUnicode@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E9144
 * Callers:
 *     ?ReadEscapeSequence@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E8948 (-ReadEscapeSequence@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_st.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000A660 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?classic@locale@std@@SAAEBV12@XZ @ 0x18001E230 (-classic@locale@std@@SAAEBV12@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1800E014C (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??0?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800E21C8 (--0-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@@std.c)
 *     ??1?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@UEAA@XZ @ 0x1800E4448 (--1-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@@std.c)
 *     ?GetNextChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1800E7004 (-GetNextChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x1800E7FFC (-RaiseError@json@bond@@YAXPEBDZZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800EDAEC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?to_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@G@Z @ 0x1800F1AA8 (-to_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadUnicode(__int64 a1, __int64 a2)
{
  unsigned __int16 v4; // bx
  int v5; // edi
  const char *v6; // rdx
  __int16 v7; // bx
  __int16 v8; // ax
  std::locale *v9; // rax
  const struct std::locale::facet *v10; // rax
  __int64 v11; // rdx
  char v12; // al
  __int64 v13; // rax
  _BYTE v14[8]; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+28h] [rbp-C0h]
  void *v16[4]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v17[112]; // [rsp+50h] [rbp-98h] BYREF

  v15 = -2LL;
  v4 = 0;
  v5 = 0;
  while ( bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar(a1, v14) )
  {
    v7 = 16 * v4;
    if ( (unsigned __int8)(v14[0] - 48) > 9u )
    {
      v9 = std::locale::classic();
      v10 = std::use_facet<std::ctype<char>>(v9);
      LOBYTE(v11) = v14[0];
      v12 = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v10 + 32LL))(v10, v11);
      if ( (unsigned __int8)(v12 - 97) > 5u )
      {
        bond::json::RaiseError((bond::json *)"Invalid hex char: %c", (const char *)(unsigned int)v12);
        v8 = 0;
      }
      else
      {
        v8 = v12 - 87;
      }
    }
    else
    {
      v8 = v14[0] - 48;
    }
    v4 = v8 | v7;
    if ( ++v5 >= 4 )
    {
      std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>((__int64)v17);
      v13 = std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::to_bytes(
              v17,
              v16,
              v4);
      std::string::append(a2, v13, 0LL, -1LL);
      std::string::_Tidy(v16, 1, 0LL);
      std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::~wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>((__int64)v17);
      return;
    }
  }
  bond::json::RaiseError((bond::json *)"Can't read unicode escape sequence", v6);
}
