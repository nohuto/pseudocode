/*
 * XREFs of ?HandleChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z @ 0x18026C004
 * Callers:
 *     ?ReadToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x18026DFCC (-ReadToken@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009040 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800090A0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004D994 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x18026CD7C (-RaiseError@json@bond@@YAXPEBDZZ.c)
 *     ?ReadString@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x18026DE1C (-ReadString@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 *     ?SkipComment@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x18026E82C (-SkipComment@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::HandleChar(__int64 a1, char a2)
{
  char v3; // bl
  _QWORD v5[4]; // [rsp+28h] [rbp-28h] BYREF

  v3 = 1;
  switch ( a2 )
  {
    case '"':
      bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadString(a1);
      return v3;
    case ',':
      std::string::string(v5, ",");
      *(_DWORD *)(a1 + 72) = 7;
      std::string::operator=((_QWORD *)(a1 + 40), v5);
      goto LABEL_12;
    case '/':
      v3 = 0;
      bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::SkipComment(a1);
      return v3;
    case ':':
      std::string::string(v5, ":");
      *(_DWORD *)(a1 + 72) = 6;
      std::string::operator=((_QWORD *)(a1 + 40), v5);
      goto LABEL_12;
    case '[':
      std::string::string(v5, "[");
      *(_DWORD *)(a1 + 72) = 3;
      std::string::operator=((_QWORD *)(a1 + 40), v5);
      goto LABEL_12;
    case ']':
      std::string::string(v5, "]");
      *(_DWORD *)(a1 + 72) = 4;
      std::string::operator=((_QWORD *)(a1 + 40), v5);
      goto LABEL_12;
    case '{':
      std::string::string(v5, "{");
      *(_DWORD *)(a1 + 72) = 1;
      std::string::operator=((_QWORD *)(a1 + 40), v5);
      goto LABEL_12;
    case '}':
      std::string::string(v5, "}");
      *(_DWORD *)(a1 + 72) = 2;
      std::string::operator=((_QWORD *)(a1 + 40), v5);
LABEL_12:
      std::string::_Tidy(v5, 1, 0LL);
      return v3;
  }
  bond::json::RaiseError((bond::json *)"Unknow char: %c", (const char *)(unsigned int)a2);
  return v3;
}
