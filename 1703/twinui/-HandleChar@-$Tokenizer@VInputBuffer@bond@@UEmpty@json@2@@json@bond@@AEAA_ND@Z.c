/*
 * XREFs of ?HandleChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z @ 0x1802C6C64
 * Callers:
 *     ?ReadToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1802C8698 (-ReadToken@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002C2E0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002C590 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x1802C7520 (-RaiseError@json@bond@@YAXPEBDZZ.c)
 *     ?ReadString@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1802C84EC (-ReadString@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 *     ?SkipComment@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1802C93FC (-SkipComment@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::HandleChar(
        bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty> *this,
        char ch)
{
  char v3; // bl
  std::string _Right; // [rsp+28h] [rbp-28h] BYREF

  v3 = 1;
  switch ( ch )
  {
    case '"':
      bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadString(this);
      return v3;
    case ',':
      std::string::string(&_Right, ",");
      this->m_token.m_type = TraceLogging|Telemetry|0x4;
      if ( &this->m_token != (bond::json::Token *)&_Right )
        std::string::assign(&this->m_token.m_str, &_Right, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_15;
    case '/':
      v3 = 0;
      bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::SkipComment(this);
      return v3;
    case ':':
      std::string::string(&_Right, ":");
      this->m_token.m_type = 6;
      if ( &this->m_token != (bond::json::Token *)&_Right )
        std::string::assign(&this->m_token.m_str, &_Right, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_15;
    case '[':
      std::string::string(&_Right, "[");
      this->m_token.m_type = TraceLogging|Telemetry;
      if ( &this->m_token != (bond::json::Token *)&_Right )
        std::string::assign(&this->m_token.m_str, &_Right, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_15;
    case ']':
      std::string::string(&_Right, "]");
      this->m_token.m_type = 4;
      if ( &this->m_token != (bond::json::Token *)&_Right )
        std::string::assign(&this->m_token.m_str, &_Right, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_15;
    case '{':
      std::string::string(&_Right, "{");
      this->m_token.m_type = Telemetry;
      if ( &this->m_token != (bond::json::Token *)&_Right )
        std::string::assign(&this->m_token.m_str, &_Right, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_15;
    case '}':
      std::string::string(&_Right, "}");
      this->m_token.m_type = TraceLogging;
      if ( &this->m_token != (bond::json::Token *)&_Right )
        std::string::assign(&this->m_token.m_str, &_Right, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
LABEL_15:
      std::string::_Tidy(&_Right, 1, 0LL);
      return v3;
  }
  bond::json::RaiseError("Unknow char: %c", (unsigned int)ch);
  return v3;
}
