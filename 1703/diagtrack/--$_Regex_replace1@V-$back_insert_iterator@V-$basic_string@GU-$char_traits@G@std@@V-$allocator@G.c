/*
 * XREFs of ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBGV?$regex_traits@G@2@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@V10@PEBG1AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18017478C
 * Callers:
 *     ??$regex_replace@V?$regex_traits@G@std@@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@PEBGW4match_flag_type@regex_constants@0@@Z @ 0x1801753BC (--$regex_replace@V-$regex_traits@G@std@@GU-$char_traits@G@2@V-$allocator@G@2@@std@@YA-AV-$basic_.c)
 * Callees:
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180046344 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180046698 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Format_default@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@PEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@V10@PEBG2W4match_flag_type@regex_constants@0@@Z @ 0x180173E3C (--$_Format_default@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@PEBGV-$back_insert_iterator@V-$.c)
 *     ??$_Format_sed@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@PEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@V10@PEBG2W4match_flag_type@regex_constants@0@@Z @ 0x180174120 (--$_Format_sed@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@PEBGV-$back_insert_iterator@V-$basi.c)
 *     ??$_Regex_search1@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@GV?$regex_traits@G@2@PEBG@std@@YA_NPEBG0PEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x180174978 (--$_Regex_search1@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@GV-$regex_traits@G@2@PEBG@std@@Y.c)
 *     ??A?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@std@@QEBAAEBV?$sub_match@PEBG@1@_K@Z @ 0x1801761AC (--A-$match_results@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@@std@@QEBAAEBV-$sub_match@PEBG@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Regex_replace1<std::back_insert_iterator<std::wstring>,unsigned short const *,std::regex_traits<unsigned short>,unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        _QWORD *a1,
        _QWORD *a2,
        __int16 *a3,
        __int16 *a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v8; // r14
  int v9; // r12d
  _QWORD *v10; // r15
  int i; // eax
  __int16 *v13; // rsi
  unsigned __int64 v14; // rdi
  __int16 **v15; // rax
  __int16 *v16; // r9
  _QWORD **v17; // rax
  __int16 **v18; // rax
  unsigned __int64 v19; // rsi
  __int16 *v21; // [rsp+28h] [rbp-91h]
  __int64 v22; // [rsp+38h] [rbp-81h] BYREF
  char v23; // [rsp+40h] [rbp-79h]
  void *v24[2]; // [rsp+48h] [rbp-71h]
  __int128 v25; // [rsp+58h] [rbp-61h]
  unsigned __int64 v26; // [rsp+68h] [rbp-51h]
  char v27; // [rsp+70h] [rbp-49h]
  __int128 v28; // [rsp+78h] [rbp-41h]
  char v29; // [rsp+88h] [rbp-31h]
  __int64 v30; // [rsp+90h] [rbp-29h]
  __int64 v31; // [rsp+98h] [rbp-21h]
  char v32; // [rsp+A0h] [rbp-19h]
  __int64 v33; // [rsp+A8h] [rbp-11h]
  __int64 v34; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v35[8]; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v37; // [rsp+118h] [rbp+5Fh] BYREF
  __int16 *v38; // [rsp+120h] [rbp+67h]

  v38 = a4;
  v33 = -2LL;
  v8 = 0LL;
  v23 = 0;
  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0;
  v28 = 0LL;
  v29 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  v9 = 0;
  v10 = a6;
LABEL_2:
  for ( i = 0;
        (unsigned __int8)std::_Regex_search1<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>(
                           (_DWORD)a3,
                           (_DWORD)a4,
                           (unsigned int)&v22,
                           a5,
                           v9 | (unsigned int)i,
                           (__int64)a3);
        i = 0x2000 )
  {
    v13 = (__int16 *)*((_QWORD *)&v25 + 1);
    v14 = (v26 - *((_QWORD *)&v25 + 1) + 1) >> 1;
    if ( *((_QWORD *)&v25 + 1) > v26 )
      v14 = 0LL;
    if ( v14 )
    {
      do
      {
        std::wstring::push_back(a2, *v13++);
        ++v8;
      }
      while ( v8 != v14 );
    }
    v15 = (__int16 **)std::wstring::end(v10, &v37);
    v16 = v10[3] < 8uLL ? (__int16 *)v10 : (__int16 *)*v10;
    v21 = *v15;
    v17 = (_QWORD **)((v9 & 0x400) != 0
                    ? std::_Format_sed<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short const *,std::back_insert_iterator<std::wstring>>(
                        &v34,
                        (__int64)&v22,
                        a2,
                        v16,
                        v21)
                    : std::_Format_default<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short const *,std::back_insert_iterator<std::wstring>>(
                        v35,
                        &v22,
                        a2,
                        v16,
                        v21));
    a2 = *v17;
    v18 = (__int16 **)std::match_results<unsigned short const *>::operator[](&v22);
    a3 = v18[1];
    v8 = 0LL;
    if ( a3 == a4 )
      break;
    if ( *v18 != a3 )
    {
      v9 |= 0x100u;
      goto LABEL_2;
    }
  }
  v19 = (unsigned __int64)((char *)a4 - (char *)a3 + 1) >> 1;
  if ( a3 > a4 )
    v19 = 0LL;
  if ( v19 )
  {
    do
    {
      std::wstring::push_back(a2, *a3++);
      ++v8;
    }
    while ( v8 != v19 );
  }
  *a1 = a2;
  if ( v24[0] )
    std::_Deallocate((char *)v24[0], (signed __int64)(v25 - (unsigned __int64)v24[0]) / 24, 0x18uLL);
  return a1;
}
