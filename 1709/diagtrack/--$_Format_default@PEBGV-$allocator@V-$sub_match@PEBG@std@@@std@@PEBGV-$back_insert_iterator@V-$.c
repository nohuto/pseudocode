/*
 * XREFs of ??$_Format_default@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@PEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@V10@PEBG2W4match_flag_type@regex_constants@0@@Z @ 0x180186DC0
 * Callers:
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBGV?$regex_traits@G@2@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@V10@PEBG1AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1801876F4 (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 * Callees:
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18004A2EC (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 */

const void ***__fastcall std::_Format_default<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short const *,std::back_insert_iterator<std::wstring>>(
        const void ***a1,
        _QWORD *a2,
        const void **a3,
        _WORD *a4,
        _WORD *a5)
{
  _WORD *v5; // rdi
  const void ***v8; // r13
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned __int16 *v11; // r14
  __int64 v12; // r15
  unsigned __int64 v13; // rsi
  unsigned __int16 *v15; // r14
  __int64 v16; // r15
  unsigned __int64 v17; // rsi
  __m128i *v18; // rax
  __int64 v19; // r15
  unsigned __int16 *v20; // r14
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rsi
  int v23; // r8d
  __int64 v24; // r8
  int v25; // eax
  char v26; // si
  __int64 v27; // rax
  __int64 v28; // r14
  unsigned __int16 *v29; // rsi
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // r15

  v5 = a4;
  v8 = a1;
  if ( a4 != a5 )
  {
    while ( 1 )
    {
      if ( *v5 != 36 )
        goto LABEL_3;
      if ( ++v5 == a5 )
        break;
      switch ( *v5 )
      {
        case '$':
          v9 = 36LL;
          goto LABEL_9;
        case '`':
          v11 = (unsigned __int16 *)a2[5];
          v12 = 0LL;
          v13 = (unsigned __int64)(a2[6] - (_QWORD)v11 + 1LL) >> 1;
          if ( (unsigned __int64)v11 > a2[6] )
            v13 = 0LL;
          if ( v13 )
          {
            do
            {
              std::wstring::push_back(a3, *v11);
              ++v12;
              ++v11;
            }
            while ( v12 != v13 );
          }
LABEL_16:
          ++v5;
          goto LABEL_17;
        case '\'':
          v15 = (unsigned __int16 *)a2[8];
          v16 = 0LL;
          v17 = (unsigned __int64)(a2[9] - (_QWORD)v15 + 1LL) >> 1;
          if ( (unsigned __int64)v15 > a2[9] )
            v17 = 0LL;
          if ( v17 )
          {
            do
            {
              std::wstring::push_back(a3, *v15);
              ++v16;
              ++v15;
            }
            while ( v16 != v17 );
          }
          goto LABEL_16;
        case '&':
          ++v5;
          if ( (a2[3] - a2[2]) / 24LL )
          {
            v18 = (__m128i *)a2[2];
            v19 = 0LL;
            v20 = (unsigned __int16 *)v18->m128i_i64[0];
            v21 = _mm_srli_si128(*v18, 8).m128i_u64[0];
            v22 = (v21 - (unsigned __int64)v20 + 1) >> 1;
            if ( (unsigned __int64)v20 > v21 )
              v22 = 0LL;
            if ( v22 )
            {
              do
              {
                std::wstring::push_back(a3, *v20);
                ++v19;
                ++v20;
              }
              while ( v19 != v22 );
            }
          }
          goto LABEL_17;
      }
      if ( (unsigned __int16)(*v5 - 48) > 9u )
      {
        std::wstring::push_back(a3, 36LL);
LABEL_3:
        v9 = (unsigned __int16)*v5;
LABEL_9:
        std::wstring::push_back(a3, v9);
        ++v5;
        goto LABEL_17;
      }
      v23 = (unsigned __int16)*v5++;
      v24 = (unsigned int)(v23 - 48);
      if ( v5 == a5 || (unsigned __int16)(*v5 - 48) > 9u )
      {
        v26 = 0;
      }
      else
      {
        v25 = (unsigned __int16)*v5;
        v26 = 1;
        ++v5;
        v24 = (unsigned int)(v25 + 2 * (5 * v24 - 24));
      }
      if ( (_DWORD)v24 )
      {
        if ( (int)v24 < (int)((a2[3] - a2[2]) / 24LL) )
        {
          v27 = a2[2];
          v28 = 0LL;
          v29 = *(unsigned __int16 **)(v27 + 24 * v24);
          v30 = _mm_srli_si128(*(__m128i *)(v27 + 24 * v24), 8).m128i_u64[0];
          v31 = (v30 - (unsigned __int64)v29 + 1) >> 1;
          if ( (unsigned __int64)v29 > v30 )
            v31 = 0LL;
          if ( v31 )
          {
            do
            {
              std::wstring::push_back(a3, *v29++);
              ++v28;
            }
            while ( v28 != v31 );
          }
        }
        goto LABEL_17;
      }
      std::wstring::push_back(a3, 36LL);
      std::wstring::push_back(a3, 48LL);
      if ( v26 )
      {
        v10 = 48LL;
        goto LABEL_6;
      }
LABEL_17:
      if ( v5 == a5 )
      {
        v8 = a1;
        goto LABEL_19;
      }
    }
    v10 = 36LL;
LABEL_6:
    std::wstring::push_back(a3, v10);
    goto LABEL_17;
  }
LABEL_19:
  *v8 = a3;
  return v8;
}
