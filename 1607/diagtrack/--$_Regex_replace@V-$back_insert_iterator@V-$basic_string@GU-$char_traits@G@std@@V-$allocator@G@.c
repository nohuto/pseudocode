/*
 * XREFs of ??$_Regex_replace@V?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBGV?$regex_traits@G@2@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@V10@PEBG1AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x180116460
 * Callers:
 *     ??$regex_replace@V?$regex_traits@G@std@@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@PEBGW4match_flag_type@regex_constants@0@@Z @ 0x180117334 (--$regex_replace@V-$regex_traits@G@std@@GU-$char_traits@G@2@V-$allocator@G@2@@std@@YA-AV-$basic_.c)
 * Callees:
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18002D964 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??$_Format_default@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@PEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@V10@PEBG2W4match_flag_type@regex_constants@0@@Z @ 0x180115B40 (--$_Format_default@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@PEBGV-$back_insert_iterator@V-$.c)
 *     ??$_Format_sed@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@PEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@V10@PEBG2W4match_flag_type@regex_constants@0@@Z @ 0x180115E80 (--$_Format_sed@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@PEBGV-$back_insert_iterator@V-$basi.c)
 *     ??$_Regex_search@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@GV?$regex_traits@G@2@PEBG@std@@YA_NPEBG0PEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x180116650 (--$_Regex_search@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@GV-$regex_traits@G@2@PEBG@std@@YA.c)
 *     ??A?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@std@@QEBAAEBV?$sub_match@PEBG@1@_K@Z @ 0x1801182C4 (--A-$match_results@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@@std@@QEBAAEBV-$sub_match@PEBG@.c)
 *     ?_Tidy@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@IEAAXXZ @ 0x18011E6A0 (-_Tidy@-$vector@V-$sub_match@PEBG@std@@V-$allocator@V-$sub_match@PEBG@std@@@2@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Regex_replace<std::back_insert_iterator<std::wstring>,unsigned short const *,std::regex_traits<unsigned short>,unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int16 *a4,
        __int64 a5,
        _QWORD *a6)
{
  unsigned __int64 v6; // r15
  __int16 *v7; // rdi
  __int64 v8; // rsi
  int v9; // r12d
  _QWORD *v10; // r14
  __int16 *v11; // r15
  __int64 v12; // r13
  unsigned __int64 v13; // rdi
  __int16 **v14; // rax
  __int16 *v15; // r9
  _QWORD **v16; // rax
  _QWORD *v17; // rbx
  __int16 **v18; // rax
  int v19; // eax
  unsigned __int64 v20; // r14
  __int16 *v22; // [rsp+28h] [rbp-A1h]
  __int16 v23; // [rsp+30h] [rbp-99h]
  __int64 v24; // [rsp+38h] [rbp-91h] BYREF
  _QWORD v25[3]; // [rsp+40h] [rbp-89h] BYREF
  __int128 v26; // [rsp+58h] [rbp-71h]
  unsigned __int64 v27; // [rsp+68h] [rbp-61h]
  char v28; // [rsp+70h] [rbp-59h]
  __int128 v29; // [rsp+78h] [rbp-51h]
  char v30; // [rsp+88h] [rbp-41h]
  __int64 v31; // [rsp+90h] [rbp-39h]
  __int64 v32; // [rsp+98h] [rbp-31h]
  char v33; // [rsp+A0h] [rbp-29h]
  __int64 v34; // [rsp+A8h] [rbp-21h]
  __int64 v35; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v36[10]; // [rsp+B8h] [rbp-11h] BYREF
  __int64 v39; // [rsp+128h] [rbp+5Fh] BYREF
  __int16 *v40; // [rsp+130h] [rbp+67h]

  v40 = a4;
  v34 = -2LL;
  v6 = (unsigned __int64)a4;
  v7 = (__int16 *)a3;
  v8 = 0LL;
  LOBYTE(v25[0]) = 0;
  *(_OWORD *)&v25[1] = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0;
  v29 = 0LL;
  v30 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0;
  v9 = 0;
  if ( (unsigned __int8)std::_Regex_search<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>(
                          a3,
                          (_DWORD)a4,
                          (unsigned int)&v24,
                          a5,
                          0,
                          a3) )
  {
    v10 = a6;
    while ( 1 )
    {
      v11 = (__int16 *)*((_QWORD *)&v26 + 1);
      v12 = 0LL;
      v13 = (v27 - *((_QWORD *)&v26 + 1) + 1) >> 1;
      if ( *((_QWORD *)&v26 + 1) > v27 )
        v13 = 0LL;
      if ( v13 )
      {
        do
        {
          std::wstring::append(a2, 1uLL, *v11++);
          ++v12;
        }
        while ( v12 != v13 );
      }
      v14 = (__int16 **)std::wstring::end(v10, &v39);
      v15 = v10[3] < 8uLL ? (__int16 *)v10 : (__int16 *)*v10;
      v22 = *v14;
      v16 = (_QWORD **)((v9 & 0x400) != 0
                      ? std::_Format_sed<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short const *,std::back_insert_iterator<std::wstring>>(
                          &v35,
                          (__int64)&v24,
                          a2,
                          v15,
                          v22)
                      : std::_Format_default<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short const *,std::back_insert_iterator<std::wstring>>(
                          v36,
                          &v24,
                          (unsigned __int64)a2,
                          v15,
                          v22,
                          v23));
      v17 = *v16;
      a2 = *v16;
      v18 = (__int16 **)std::match_results<unsigned short const *>::operator[](&v24);
      v7 = v18[1];
      v6 = (unsigned __int64)v40;
      if ( v7 == v40 )
        break;
      if ( *v18 == v7 )
      {
        v19 = 0x2000;
      }
      else
      {
        v19 = 0;
        v9 |= 0x100u;
      }
      if ( !(unsigned __int8)std::_Regex_search<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>(
                               (_DWORD)v7,
                               (_DWORD)v40,
                               (unsigned int)&v24,
                               a5,
                               v9 | (unsigned int)v19,
                               (__int64)v7) )
        goto LABEL_18;
    }
  }
  else
  {
LABEL_18:
    v17 = a2;
  }
  v20 = (v6 - (unsigned __int64)v7 + 1) >> 1;
  if ( (unsigned __int64)v7 > v6 )
    v20 = 0LL;
  if ( v20 )
  {
    do
    {
      std::wstring::append(v17, 1uLL, *v7++);
      ++v8;
    }
    while ( v8 != v20 );
  }
  *a1 = v17;
  std::vector<std::sub_match<unsigned short const *>>::_Tidy(&v25[1]);
  return a1;
}
