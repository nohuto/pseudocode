/*
 * XREFs of ?ReadToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1800E9058
 * Callers:
 *     ?GetNextToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAAAEBVToken@23@XZ @ 0x1800E7034 (-GetNextToken@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAAAEBVToken@23@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18000A380 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000A660 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18000A6C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?classic@locale@std@@SAAEBV12@XZ @ 0x18001E230 (-classic@locale@std@@SAAEBV12@XZ.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1800E014C (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ?GetNextChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1800E7004 (-GetNextChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?HandleChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z @ 0x1800E775C (-HandleChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z.c)
 *     ?PeekChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1800E7EE8 (-PeekChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::ReadToken(__int64 a1)
{
  std::locale *v2; // rax
  const struct std::locale::facet *v3; // rax
  unsigned __int8 i; // [rsp+20h] [rbp-48h] BYREF
  char v5[7]; // [rsp+21h] [rbp-47h] BYREF
  __int64 v6; // [rsp+28h] [rbp-40h]
  void *v7[4]; // [rsp+30h] [rbp-38h] BYREF

  v6 = -2LL;
  while ( 1 )
  {
    for ( i = 0;
          bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::PeekChar((_DWORD *)a1, &i);
          bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar(a1, &i) )
    {
      v2 = std::locale::classic();
      v3 = std::use_facet<std::ctype<char>>(v2);
      if ( (*(_BYTE *)(*((_QWORD *)v3 + 3) + 2LL * i) & 0x48) == 0 )
        break;
    }
    if ( !bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::GetNextChar(a1, v5) )
      break;
    if ( bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::HandleChar(a1, v5[0]) )
      return;
  }
  std::string::string(v7, MultiByteStr);
  *(_DWORD *)(a1 + 72) = 8;
  if ( (void **)(a1 + 40) != v7 )
    std::string::assign((const void **)(a1 + 40), (const void **)v7, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::string::_Tidy(v7, 1, 0LL);
}
