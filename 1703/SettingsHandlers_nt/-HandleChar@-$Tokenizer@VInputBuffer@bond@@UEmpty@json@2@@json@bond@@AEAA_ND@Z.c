/*
 * XREFs of ?HandleChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z @ 0x1800E775C
 * Callers:
 *     ?ReadToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1800E9058 (-ReadToken@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18000A380 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000A660 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18000A6C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x1800E7FFC (-RaiseError@json@bond@@YAXPEBDZZ.c)
 *     ?ReadString@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1800E8EAC (-ReadString@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 *     ?SkipComment@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1800E9C64 (-SkipComment@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::HandleChar(__int64 a1, char a2)
{
  char v3; // bl
  void *v5[4]; // [rsp+28h] [rbp-28h] BYREF

  v3 = 1;
  switch ( a2 )
  {
    case '"':
      bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadString(a1);
      return v3;
    case ',':
      std::string::string(v5, ",");
      *(_DWORD *)(a1 + 72) = 7;
      if ( (void **)(a1 + 40) != v5 )
        std::string::assign((const void **)(a1 + 40), (const void **)v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_15;
    case '/':
      v3 = 0;
      bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::SkipComment(a1);
      return v3;
    case ':':
      std::string::string(v5, ":");
      *(_DWORD *)(a1 + 72) = 6;
      if ( (void **)(a1 + 40) != v5 )
        std::string::assign((const void **)(a1 + 40), (const void **)v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_15;
    case '[':
      std::string::string(v5, "[");
      *(_DWORD *)(a1 + 72) = 3;
      if ( (void **)(a1 + 40) != v5 )
        std::string::assign((const void **)(a1 + 40), (const void **)v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_15;
    case ']':
      std::string::string(v5, "]");
      *(_DWORD *)(a1 + 72) = 4;
      if ( (void **)(a1 + 40) != v5 )
        std::string::assign((const void **)(a1 + 40), (const void **)v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_15;
    case '{':
      std::string::string(v5, "{");
      *(_DWORD *)(a1 + 72) = 1;
      if ( (void **)(a1 + 40) != v5 )
        std::string::assign((const void **)(a1 + 40), (const void **)v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_15;
    case '}':
      std::string::string(v5, "}");
      *(_DWORD *)(a1 + 72) = 2;
      if ( (void **)(a1 + 40) != v5 )
        std::string::assign((const void **)(a1 + 40), (const void **)v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
LABEL_15:
      std::string::_Tidy(v5, 1, 0LL);
      return v3;
  }
  bond::json::RaiseError((bond::json *)"Unknow char: %c", (const char *)(unsigned int)a2);
  return v3;
}
