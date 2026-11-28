/*
 * XREFs of ?ReadString@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1803C9284
 * Callers:
 *     ?HandleChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z @ 0x1803C6F6C (-HandleChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180085390 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180272E08 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetNextChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1803C6E30 (-GetNextChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?RaiseError@json@bond@@YAXPEBDZZ @ 0x1803C81E4 (-RaiseError@json@bond@@YAXPEBDZZ.c)
 *     ?ReadEscapeSequence@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803C8CB8 (-ReadEscapeSequence@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_st.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1803D52A0 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadString(__int64 a1)
{
  const char *v2; // rdx
  _BYTE v3[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+28h] [rbp-40h]
  _QWORD v5[4]; // [rsp+30h] [rbp-38h] BYREF

  v4 = -2LL;
  v5[3] = 15LL;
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
    goto LABEL_10;
  }
LABEL_9:
  *(_DWORD *)(a1 + 72) = 5;
  std::string::operator=((_QWORD *)(a1 + 40), v5);
LABEL_10:
  std::string::_Tidy(v5, 1, 0LL);
}
