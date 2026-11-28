/*
 * XREFs of ?ReadString@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1800E8EAC
 * Callers:
 *     ?HandleChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z @ 0x1800E775C (-HandleChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18000A380 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000A660 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?GetNextChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1800E7004 (-GetNextChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x1800E7FFC (-RaiseError@json@bond@@YAXPEBDZZ.c)
 *     ?ReadEscapeSequence@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E8948 (-ReadEscapeSequence@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_st.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1800F0820 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadString(__int64 a1)
{
  const char *v2; // rdx
  _BYTE v3[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v4; // [rsp+28h] [rbp-38h]
  void *v5[4]; // [rsp+30h] [rbp-30h] BYREF

  v4 = -2LL;
  v5[3] = (void *)15;
  v5[2] = 0LL;
  LOBYTE(v5[0]) = 0;
  v3[0] = 0;
  while ( bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar(a1, v3) )
  {
    LOBYTE(v2) = v3[0];
    if ( v3[0] == 34 )
      goto LABEL_9;
    if ( v3[0] == 92 )
      bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadEscapeSequence(a1, (__int64)v5);
    else
      std::string::push_back(v5, v2);
  }
  if ( v3[0] != 34 )
  {
    bond::json::RaiseError((bond::json *)"Unterminated string", v2);
    goto LABEL_11;
  }
LABEL_9:
  *(_DWORD *)(a1 + 72) = 5;
  if ( (void **)(a1 + 40) != v5 )
    std::string::assign((const void **)(a1 + 40), (const void **)v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
LABEL_11:
  std::string::_Tidy(v5, 1, 0LL);
}
