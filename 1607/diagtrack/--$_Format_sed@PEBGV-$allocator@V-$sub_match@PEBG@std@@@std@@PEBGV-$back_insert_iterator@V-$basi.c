/*
 * XREFs of ??$_Format_sed@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@PEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@V10@PEBG2W4match_flag_type@regex_constants@0@@Z @ 0x180115E80
 * Callers:
 *     ??$_Regex_replace@V?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBGV?$regex_traits@G@2@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@V10@PEBG1AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x180116460 (--$_Regex_replace@V-$back_insert_iterator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

_QWORD *__fastcall std::_Format_sed<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short const *,std::back_insert_iterator<std::wstring>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int16 *a4,
        __int16 *a5)
{
  __int16 *v5; // rdi
  _QWORD *v6; // rbx
  _QWORD *result; // rax
  __m128i *v9; // rax
  __int64 v10; // r13
  __int16 *v11; // r15
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r14
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r15
  __int16 *v17; // r14
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r13
  _QWORD *v21; // [rsp+80h] [rbp+40h]

  v21 = a3;
  v5 = a4;
  v6 = a3;
  result = a1;
  if ( a4 != a5 )
  {
    while ( 1 )
    {
      if ( *v5 == 38 )
      {
        ++v5;
        if ( (int)((*(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16)) / 24LL) > 0 )
        {
          v9 = *(__m128i **)(a2 + 16);
          v10 = 0LL;
          v11 = (__int16 *)v9->m128i_i64[0];
          v12 = _mm_srli_si128(*v9, 8).m128i_u64[0];
          v13 = (v12 - (unsigned __int64)v11 + 1) >> 1;
          if ( (unsigned __int64)v11 > v12 )
            v13 = 0LL;
          if ( v13 )
          {
            do
            {
              std::wstring::append(v6, 1uLL, *v11);
              ++v10;
              ++v11;
            }
            while ( v10 != v13 );
          }
LABEL_17:
          v21 = v6;
        }
      }
      else
      {
        if ( *v5 != 92 )
          goto LABEL_18;
        if ( ++v5 == a5 )
          goto LABEL_20;
        if ( (unsigned __int16)(*v5 - 48) > 9u )
        {
LABEL_18:
          std::wstring::append(v6, 1uLL, *v5);
          v6 = v21;
          ++v5;
          goto LABEL_19;
        }
        v14 = (unsigned int)(unsigned __int16)*v5++ - 48;
        if ( (int)v14 < (int)((*(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16)) / 24LL) )
        {
          v15 = *(_QWORD *)(a2 + 16);
          v16 = 0LL;
          v17 = *(__int16 **)(v15 + 24 * v14);
          v18 = _mm_srli_si128(*(__m128i *)(v15 + 24 * v14), 8).m128i_u64[0];
          v19 = (v18 - (unsigned __int64)v17 + 1) >> 1;
          if ( (unsigned __int64)v17 > v18 )
            v19 = 0LL;
          if ( v19 )
          {
            do
            {
              std::wstring::append(v6, 1uLL, *v17);
              ++v16;
              ++v17;
            }
            while ( v16 != v19 );
          }
          goto LABEL_17;
        }
      }
LABEL_19:
      if ( v5 == a5 )
      {
LABEL_20:
        result = a1;
        break;
      }
    }
  }
  *result = v6;
  return result;
}
