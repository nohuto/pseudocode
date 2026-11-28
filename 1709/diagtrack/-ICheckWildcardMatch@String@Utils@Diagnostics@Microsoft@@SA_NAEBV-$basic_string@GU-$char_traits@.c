/*
 * XREFs of ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180189CC8
 * Callers:
 *     ?Parse@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180189F60 (-Parse@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23.c)
 *     std::_Func_impl__lambda_0d98fae02165b96dad9afaf7bc3a6084__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x1801A8830 (std--_Func_impl__lambda_0d98fae02165b96dad9afaf7bc3a6084__std--allocator_int__bool__ea_1801A8830.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180004EA0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180059C00 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180066B78 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     std::search_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______std::_String_iterator_std::_String_val_std::_Simple_types_unsigned_short_______lambda_d1987b0b70362cb3f0133a9ce6c3311b___ @ 0x1801884C4 (std--search_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsigned_short______.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(wchar_t *a1, wchar_t *a2)
{
  wchar_t *v2; // r14
  __int64 v4; // rcx
  __int64 v5; // rbx
  const wchar_t *v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // rdi
  wchar_t *v10; // rdx
  __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  _QWORD *v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int16 *v18; // rcx
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // r9
  __int64 v21; // rax
  char v22; // bl
  __int64 *v23; // [rsp+30h] [rbp-38h] BYREF
  __int64 v24; // [rsp+38h] [rbp-30h]
  __int64 v25; // [rsp+70h] [rbp+8h] BYREF

  v2 = a2;
  if ( !*((_QWORD *)a1 + 2) )
    return *((_QWORD *)a2 + 2) == 0LL;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(wchar_t **)a1;
  Microsoft::Diagnostics::Utils::String::Split((__int64 *)&v23, a1, (const wchar_t *)L"*");
  v4 = v24;
  v5 = (__int64)v23;
  if ( ((v24 - (_QWORD)v23) & 0xFFFFFFFFFFFFFFE0uLL) == 0x20 )
  {
    if ( !v23[2] )
      goto LABEL_38;
    v6 = v2;
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v6 = *(const wchar_t **)v2;
    if ( (unsigned __int64)v23[3] >= 8 )
      v5 = *v23;
    if ( !_o__wcsicmp((const wchar_t *)v5, v6) )
    {
LABEL_38:
      v22 = 1;
      goto LABEL_39;
    }
    v4 = v24;
    v5 = (__int64)v23;
  }
  v7 = *((_QWORD *)v2 + 3);
  v8 = v4;
  v9 = (__int64)v2;
  if ( v7 >= 8 )
    v9 = *(_QWORD *)v2;
  v10 = v2;
  if ( v7 >= 8 )
    v10 = *(wchar_t **)v2;
  v11 = (__int64)&v10[*((_QWORD *)v2 + 2)];
  if ( *(_QWORD *)(v5 + 16) )
  {
    if ( !Microsoft::Diagnostics::Utils::String::IStartsWith(v2, (_QWORD *)v5) )
      goto LABEL_37;
    v5 += 32LL;
    v9 += 2 * v23[2];
    v4 = v24;
  }
  v12 = *(_QWORD *)(v4 - 16);
  if ( !v12 )
    goto LABEL_29;
  if ( v12 <= (v11 - v9) >> 1 )
  {
    v13 = *(_QWORD *)(v4 - 16);
    v14 = (_QWORD *)(v4 - 32);
    v15 = *((_QWORD *)v2 + 2);
    if ( v13 <= v15 )
    {
      if ( v14[3] >= 8uLL )
        v14 = (_QWORD *)*v14;
      if ( *((_QWORD *)v2 + 3) >= 8uLL )
        v2 = *(wchar_t **)v2;
      if ( !(unsigned int)_o__wcsnicmp(&v2[v15 - v13], v14, v13) )
      {
        v8 -= 32LL;
        v11 -= 2LL * *(_QWORD *)(v24 - 16);
LABEL_29:
        while ( v5 != v8 )
        {
          v16 = *(_QWORD *)(v5 + 16);
          if ( v16 )
          {
            v17 = *(_QWORD *)(v5 + 24);
            v18 = (unsigned __int16 *)v5;
            if ( v17 >= 8 )
              v18 = *(unsigned __int16 **)v5;
            v19 = &v18[v16];
            v20 = (unsigned __int16 *)v5;
            if ( v17 >= 8 )
              v20 = *(unsigned __int16 **)v5;
            v9 = *std::search_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______std::_String_iterator_std::_String_val_std::_Simple_types_unsigned_short_______lambda_d1987b0b70362cb3f0133a9ce6c3311b___(
                    &v25,
                    v9,
                    v11,
                    v20,
                    v19);
            if ( v9 == v11 )
              goto LABEL_37;
          }
          v21 = *(_QWORD *)(v5 + 16);
          v5 += 32LL;
          v9 += 2 * v21;
        }
        goto LABEL_38;
      }
    }
  }
LABEL_37:
  v22 = 0;
LABEL_39:
  std::vector<std::wstring>::_Tidy((__int64)&v23);
  return v22;
}
