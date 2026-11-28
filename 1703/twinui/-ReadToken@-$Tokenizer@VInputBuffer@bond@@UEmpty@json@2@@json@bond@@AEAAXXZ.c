/*
 * XREFs of ?ReadToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1802C8698
 * Callers:
 *     ?GetNextToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAAAEBVToken@23@XZ @ 0x1802C6BA4 (-GetNextToken@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAAAEBVToken@23@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002C2E0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002C590 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?classic@locale@std@@SAAEBV12@XZ @ 0x1800FF9A0 (-classic@locale@std@@SAAEBV12@XZ.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1802C0630 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ?GetNextChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1802C6B74 (-GetNextChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?HandleChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z @ 0x1802C6C64 (-HandleChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z.c)
 *     ?PeekChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1802C740C (-PeekChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadToken(
        bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty> *this)
{
  std::locale *v2; // rax
  const std::ctype<char> *v3; // rax
  char i; // [rsp+20h] [rbp-48h] BYREF
  char v5[7]; // [rsp+21h] [rbp-47h] BYREF
  __int64 v6; // [rsp+28h] [rbp-40h]
  std::string _Right; // [rsp+30h] [rbp-38h] BYREF

  v6 = -2LL;
  while ( 1 )
  {
    for ( i = 0;
          bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::PeekChar(this, &i);
          bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar(this, &i) )
    {
      v2 = (std::locale *)std::locale::classic();
      v3 = std::use_facet<std::ctype<char>>(v2);
      if ( (v3->_Ctype._Table[(unsigned __int8)i] & 0x48) == 0 )
        break;
    }
    if ( !bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar(this, v5) )
      break;
    if ( bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::HandleChar(this, v5[0]) )
      return;
  }
  std::string::string(&_Right, (char *)byte_18056D013);
  this->m_token.m_type = 8;
  if ( &this->m_token != (bond::json::Token *)&_Right )
    std::string::assign(&this->m_token.m_str, &_Right, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::string::_Tidy(&_Right, 1, 0LL);
}
