/*
 * XREFs of ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBGV?$regex_traits@G@2@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@V10@PEBG1AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1801876F4
 * Callers:
 *     ??$regex_replace@V?$regex_traits@G@std@@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@PEBGW4match_flag_type@regex_constants@0@@Z @ 0x18018837C (--$regex_replace@V-$regex_traits@G@std@@GU-$char_traits@G@2@V-$allocator@G@2@@std@@YA-AV-$basic_.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18004A2EC (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??$_Format_default@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@PEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@V10@PEBG2W4match_flag_type@regex_constants@0@@Z @ 0x180186DC0 (--$_Format_default@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@PEBGV-$back_insert_iterator@V-$.c)
 *     ??$_Format_sed@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@PEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@V10@PEBG2W4match_flag_type@regex_constants@0@@Z @ 0x1801870A4 (--$_Format_sed@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@PEBGV-$back_insert_iterator@V-$basi.c)
 *     ??$_Regex_search1@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@GV?$regex_traits@G@2@PEBG@std@@YA_NPEBG0PEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x1801878E0 (--$_Regex_search1@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@GV-$regex_traits@G@2@PEBG@std@@Y.c)
 *     ??A?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@std@@QEBAAEBV?$sub_match@PEBG@1@_K@Z @ 0x1801892A4 (--A-$match_results@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@@std@@QEBAAEBV-$sub_match@PEBG@.c)
 */

// Hidden C++ exception states: #wind=1
const void ***__fastcall std::_Regex_replace1<std::back_insert_iterator<std::wstring>,unsigned short const *,std::regex_traits<unsigned short>,unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        const void ***a1,
        const void **a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 a5,
        _QWORD *a6)
{
  unsigned __int64 v6; // r15
  __int64 v10; // r14
  int v11; // r12d
  _QWORD *v12; // rsi
  int i; // eax
  unsigned __int16 *v14; // r14
  __int64 v15; // r15
  unsigned __int64 v16; // rdi
  _QWORD *v17; // rcx
  _WORD *v18; // r9
  const void ***v19; // rax
  unsigned __int16 **v20; // rax
  unsigned __int64 v21; // rsi
  _WORD *v23; // [rsp+28h] [rbp-81h]
  __int64 v24; // [rsp+48h] [rbp-61h] BYREF
  char v25; // [rsp+50h] [rbp-59h]
  void *v26[2]; // [rsp+58h] [rbp-51h]
  __int128 v27; // [rsp+68h] [rbp-41h]
  unsigned __int64 v28; // [rsp+78h] [rbp-31h]
  char v29; // [rsp+80h] [rbp-29h]
  __int128 v30; // [rsp+88h] [rbp-21h]
  char v31; // [rsp+98h] [rbp-11h]
  __int64 v32; // [rsp+A0h] [rbp-9h]
  __int64 v33; // [rsp+A8h] [rbp-1h]
  char v34; // [rsp+B0h] [rbp+7h]
  const void **v35; // [rsp+F8h] [rbp+4Fh] BYREF
  const void **v36; // [rsp+108h] [rbp+5Fh] BYREF
  unsigned __int16 *v37; // [rsp+110h] [rbp+67h]

  v37 = a4;
  v6 = (unsigned __int64)a4;
  v10 = 0LL;
  v25 = 0;
  *(_OWORD *)v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0;
  v30 = 0LL;
  v31 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v11 = 0;
  v12 = a6;
LABEL_2:
  for ( i = 0;
        (unsigned __int8)std::_Regex_search1<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>(
                           (_DWORD)a3,
                           v6,
                           (unsigned int)&v24,
                           a5,
                           v11 | (unsigned int)i,
                           (__int64)a3);
        i = 0x2000 )
  {
    v14 = (unsigned __int16 *)*((_QWORD *)&v27 + 1);
    v15 = 0LL;
    v16 = (v28 - *((_QWORD *)&v27 + 1) + 1) >> 1;
    if ( *((_QWORD *)&v27 + 1) > v28 )
      v16 = 0LL;
    if ( v16 )
    {
      do
      {
        std::wstring::push_back(a2, *v14++);
        ++v15;
      }
      while ( v15 != v16 );
    }
    v17 = v12;
    if ( v12[3] >= 8uLL )
      v17 = (_QWORD *)*v12;
    v18 = v12;
    if ( v12[3] >= 8uLL )
      v18 = (_WORD *)*v12;
    v23 = (_WORD *)v17 + v12[2];
    v19 = (v11 & 0x400) != 0
        ? std::_Format_sed<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short const *,std::back_insert_iterator<std::wstring>>(
            &v35,
            (__int64)&v24,
            a2,
            v18,
            v23)
        : std::_Format_default<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short const *,std::back_insert_iterator<std::wstring>>(
            &v36,
            &v24,
            a2,
            v18,
            v23);
    a2 = *v19;
    v20 = (unsigned __int16 **)std::match_results<unsigned short const *>::operator[](&v24);
    a3 = v20[1];
    v6 = (unsigned __int64)v37;
    v10 = 0LL;
    if ( a3 == v37 )
      break;
    if ( *v20 != a3 )
    {
      v11 |= 0x100u;
      goto LABEL_2;
    }
  }
  v21 = (v6 - (unsigned __int64)a3 + 1) >> 1;
  if ( (unsigned __int64)a3 > v6 )
    v21 = 0LL;
  if ( v21 )
  {
    do
    {
      std::wstring::push_back(a2, *a3++);
      ++v10;
    }
    while ( v10 != v21 );
  }
  *a1 = a2;
  if ( v26[0] )
    std::_Deallocate((char *)v26[0], (signed __int64)(v27 - (unsigned __int64)v26[0]) / 24, 0x18uLL);
  return a1;
}
