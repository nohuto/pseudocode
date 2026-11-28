/*
 * XREFs of ??$_Format_sed@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@PEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@V10@PEBG2W4match_flag_type@regex_constants@0@@Z @ 0x1801870A4
 * Callers:
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBGV?$regex_traits@G@2@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@V10@PEBG1AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1801876F4 (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 * Callees:
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18004A2EC (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 */

const void ***__fastcall std::_Format_sed<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short const *,std::back_insert_iterator<std::wstring>>(
        const void ***a1,
        __int64 a2,
        const void **a3,
        _WORD *a4,
        _WORD *a5)
{
  _WORD *v5; // rdi
  const void ***v8; // r13
  __m128i *v9; // rax
  __int64 v10; // r12
  unsigned __int16 *v11; // r14
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r14
  unsigned __int16 *v17; // rsi
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r12

  v5 = a4;
  v8 = a1;
  if ( a4 != a5 )
  {
    do
    {
      if ( *v5 == 38 )
      {
        if ( (*(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16)) / 24LL )
        {
          v9 = *(__m128i **)(a2 + 16);
          v10 = 0LL;
          v11 = (unsigned __int16 *)v9->m128i_i64[0];
          v12 = _mm_srli_si128(*v9, 8).m128i_u64[0];
          v13 = (v12 - (unsigned __int64)v11 + 1) >> 1;
          if ( (unsigned __int64)v11 > v12 )
            v13 = 0LL;
          if ( v13 )
          {
            do
            {
              std::wstring::push_back(a3, *v11);
              ++v10;
              ++v11;
            }
            while ( v10 != v13 );
          }
        }
      }
      else
      {
        if ( *v5 != 92 )
          goto LABEL_18;
        if ( ++v5 == a5 )
          break;
        if ( (unsigned __int16)(*v5 - 48) <= 9u )
        {
          v14 = (unsigned int)(unsigned __int16)*v5 - 48;
          if ( (int)v14 < (int)((*(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16)) / 24LL) )
          {
            v15 = *(_QWORD *)(a2 + 16);
            v16 = 0LL;
            v17 = *(unsigned __int16 **)(v15 + 24 * v14);
            v18 = _mm_srli_si128(*(__m128i *)(v15 + 24 * v14), 8).m128i_u64[0];
            v19 = (v18 - (unsigned __int64)v17 + 1) >> 1;
            if ( (unsigned __int64)v17 > v18 )
              v19 = 0LL;
            if ( v19 )
            {
              do
              {
                std::wstring::push_back(a3, *v17);
                ++v16;
                ++v17;
              }
              while ( v16 != v19 );
            }
          }
        }
        else
        {
LABEL_18:
          std::wstring::push_back(a3, (unsigned __int16)*v5);
        }
      }
      ++v5;
    }
    while ( v5 != a5 );
    v8 = a1;
  }
  *v8 = a3;
  return v8;
}
