/*
 * XREFs of ??$_Format_default@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@PEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@V10@PEBG2W4match_flag_type@regex_constants@0@@Z @ 0x180115B40
 * Callers:
 *     ??$_Regex_replace@V?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBGV?$regex_traits@G@2@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@V10@PEBG1AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x180116460 (--$_Regex_replace@V-$back_insert_iterator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??4?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@$$QEAG@Z @ 0x180118140 (--4-$back_insert_iterator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QE.c)
 */

_QWORD *__fastcall std::_Format_default<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short const *,std::back_insert_iterator<std::wstring>>(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int64 a3,
        __int16 *a4,
        __int16 *a5,
        __int16 a6)
{
  __int16 *v6; // rdi
  _QWORD *v7; // rbx
  _QWORD *result; // rax
  _QWORD *v10; // rcx
  __int16 *v11; // r15
  __int64 v12; // r12
  unsigned __int64 v13; // rsi
  __int16 *v14; // r15
  __int64 v15; // r12
  unsigned __int64 v16; // rsi
  __m128i *v17; // rax
  __int64 v18; // r12
  __int16 *v19; // r15
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rsi
  int v22; // r8d
  int v23; // eax
  char v24; // si
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // r15
  __int16 *v29; // rsi
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // r12
  _QWORD *v33; // [rsp+90h] [rbp+50h]
  _QWORD *v34; // [rsp+98h] [rbp+58h] BYREF

  v33 = (_QWORD *)a3;
  v6 = a4;
  v7 = (_QWORD *)a3;
  result = a1;
  if ( a4 != a5 )
  {
    while ( 1 )
    {
      if ( *v6 != 36 )
      {
        v10 = v7;
        goto LABEL_43;
      }
      if ( ++v6 == a5 )
      {
        a6 = 36;
        v34 = v7;
        goto LABEL_6;
      }
      if ( *v6 == 36 )
      {
        a6 = 36;
        v34 = v7;
        std::back_insert_iterator<std::wstring>::operator=(&v34, &a6, a3, 0LL);
        goto LABEL_44;
      }
      if ( *v6 == 96 )
        break;
      if ( *v6 == 39 )
      {
        v14 = (__int16 *)a2[8];
        v15 = 0LL;
        v16 = (unsigned __int64)(a2[9] - (_QWORD)v14 + 1LL) >> 1;
        if ( (unsigned __int64)v14 > a2[9] )
          v16 = 0LL;
        if ( v16 )
        {
          do
          {
            std::wstring::append(v7, 1uLL, *v14);
            ++v15;
            ++v14;
          }
          while ( v15 != v16 );
        }
        goto LABEL_14;
      }
      if ( *v6 == 38 )
      {
        ++v6;
        if ( (int)((a2[3] - a2[2]) / 24LL) > 0 )
        {
          v17 = (__m128i *)a2[2];
          v18 = 0LL;
          v19 = (__int16 *)v17->m128i_i64[0];
          v20 = _mm_srli_si128(*v17, 8).m128i_u64[0];
          v21 = (v20 - (unsigned __int64)v19 + 1) >> 1;
          if ( (unsigned __int64)v19 > v20 )
            v21 = 0LL;
          if ( v21 )
          {
            do
            {
              std::wstring::append(v7, 1uLL, *v19);
              ++v18;
              ++v19;
            }
            while ( v18 != v21 );
          }
          goto LABEL_41;
        }
      }
      else
      {
        if ( (unsigned __int16)(*v6 - 48) > 9u )
        {
          a6 = 36;
          v34 = v7;
          std::back_insert_iterator<std::wstring>::operator=(&v34, &a6, a3, 0LL);
          v10 = v33;
LABEL_43:
          std::wstring::append(v10, 1uLL, *v6);
LABEL_44:
          ++v6;
LABEL_45:
          v7 = v33;
          goto LABEL_46;
        }
        v22 = (unsigned __int16)*v6++;
        a3 = (unsigned int)(v22 - 48);
        if ( v6 == a5 || (unsigned __int16)(*v6 - 48) > 9u )
        {
          v24 = 0;
        }
        else
        {
          v23 = (unsigned __int16)*v6;
          v24 = 1;
          ++v6;
          a3 = (unsigned int)(v23 + 2 * (a3 + 4 * (a3 - 6)));
        }
        if ( !(_DWORD)a3 )
        {
          a6 = 36;
          v34 = v7;
          std::back_insert_iterator<std::wstring>::operator=(&v34, &a6, a3, 0LL);
          v34 = v33;
          a6 = 48;
          std::back_insert_iterator<std::wstring>::operator=(&v34, &a6, v25, v26);
          if ( v24 )
          {
            v34 = v33;
            a6 = 48;
LABEL_6:
            std::back_insert_iterator<std::wstring>::operator=(&v34, &a6, a3, 0LL);
          }
          goto LABEL_45;
        }
        if ( (int)a3 < (int)((a2[3] - a2[2]) / 24LL) )
        {
          v27 = a2[2];
          v28 = 0LL;
          v29 = *(__int16 **)(v27 + 24 * a3);
          v30 = _mm_srli_si128(*(__m128i *)(v27 + 24 * a3), 8).m128i_u64[0];
          v31 = (v30 - (unsigned __int64)v29 + 1) >> 1;
          if ( (unsigned __int64)v29 > v30 )
            v31 = 0LL;
          if ( v31 )
          {
            do
            {
              std::wstring::append(v7, 1uLL, *v29++);
              ++v28;
            }
            while ( v28 != v31 );
          }
          goto LABEL_41;
        }
      }
LABEL_46:
      if ( v6 == a5 )
      {
        result = a1;
        goto LABEL_48;
      }
    }
    v11 = (__int16 *)a2[5];
    v12 = 0LL;
    v13 = (unsigned __int64)(a2[6] - (_QWORD)v11 + 1LL) >> 1;
    if ( (unsigned __int64)v11 > a2[6] )
      v13 = 0LL;
    if ( v13 )
    {
      do
      {
        std::wstring::append(v7, 1uLL, *v11);
        ++v12;
        ++v11;
      }
      while ( v12 != v13 );
    }
LABEL_14:
    ++v6;
LABEL_41:
    v33 = v7;
    goto LABEL_46;
  }
LABEL_48:
  *result = v7;
  return result;
}
