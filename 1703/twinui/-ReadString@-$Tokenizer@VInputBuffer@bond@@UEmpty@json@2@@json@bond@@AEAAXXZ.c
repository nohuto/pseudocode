/*
 * XREFs of ?ReadString@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1802C84EC
 * Callers:
 *     ?HandleChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z @ 0x1802C6C64 (-HandleChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002C2E0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GetNextChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1802C6B74 (-GetNextChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x1802C7520 (-RaiseError@json@bond@@YAXPEBDZZ.c)
 *     ?ReadEscapeSequence@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C7F88 (-ReadEscapeSequence@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_st.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1802CF620 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadString(
        bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty> *this)
{
  char _Ch[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v3; // [rsp+28h] [rbp-38h]
  std::string buf; // [rsp+30h] [rbp-30h] BYREF

  v3 = -2LL;
  buf._Myres = 15LL;
  buf._Mysize = 0LL;
  buf._Bx._Buf[0] = 0;
  _Ch[0] = 0;
  while ( bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar(this, _Ch) )
  {
    if ( _Ch[0] == 34 )
      goto LABEL_9;
    if ( _Ch[0] == 92 )
      bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadEscapeSequence(this, &buf);
    else
      std::string::push_back(&buf, _Ch[0]);
  }
  if ( _Ch[0] != 34 )
  {
    bond::json::RaiseError("Unterminated string");
    goto LABEL_11;
  }
LABEL_9:
  this->m_token.m_type = 5;
  if ( &this->m_token != (bond::json::Token *)&buf )
    std::string::assign(&this->m_token.m_str, &buf, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
LABEL_11:
  std::string::_Tidy(&buf, 1, 0LL);
}
