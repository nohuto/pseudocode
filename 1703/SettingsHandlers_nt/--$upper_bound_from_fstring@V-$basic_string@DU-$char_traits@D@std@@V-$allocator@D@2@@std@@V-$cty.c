/*
 * XREFs of ??$upper_bound_from_fstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$ctype@D@2@@detail@io@boost@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@DAEBV?$ctype@D@4@E@Z @ 0x1800DFFFC
 * Callers:
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0314 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     ??$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z @ 0x1800DFD04 (--$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z.c)
 *     ??$wrap_scan_notdigit@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV?$ctype@D@4@V34@1@Z @ 0x1800E0910 (--$wrap_scan_notdigit@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@st.c)
 *     ??0bad_format_string@io@boost@@QEAA@_K0@Z @ 0x1800E2C08 (--0bad_format_string@io@boost@@QEAA@_K0@Z.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KPEBD_K1@Z @ 0x1800EF1F4 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KPEBD_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::io::detail::upper_bound_from_fstring<std::string,std::ctype<char>>(
        _QWORD *a1,
        char a2,
        __int64 a3,
        char a4)
{
  _QWORD *v7; // rbx
  unsigned int v8; // edi
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r11
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  unsigned __int64 v14; // rdx
  _QWORD *v15; // rsi
  _QWORD *v16; // rax
  char *v17; // r9
  _QWORD *v18; // rax
  unsigned __int64 v19; // r11
  _QWORD *v20; // rax
  unsigned __int64 v21; // rdx
  const struct boost::io::bad_format_string *v22; // rax
  char v24[8]; // [rsp+28h] [rbp-60h] BYREF
  char v25[48]; // [rsp+30h] [rbp-58h] BYREF
  char v26; // [rsp+98h] [rbp+10h] BYREF

  v7 = a1;
  v8 = 0;
  v26 = a2;
  v9 = 0LL;
  while ( 1 )
  {
    v21 = std::string::find(a1, &v26, v9);
    if ( v21 == -1LL )
      break;
    v10 = v7[2];
    if ( v21 + 1 >= v10 )
    {
      if ( (a4 & 1) != 0 )
      {
        v22 = (const struct boost::io::bad_format_string *)boost::io::bad_format_string::bad_format_string(
                                                             (boost::io::bad_format_string *)v25,
                                                             v21,
                                                             v7[2]);
        boost::throw_exception<boost::io::bad_format_string>(v22);
      }
      return ++v8;
    }
    v11 = v7[3];
    if ( v11 < 0x10 )
      v12 = v7;
    else
      v12 = (_QWORD *)*v7;
    if ( v11 < 0x10 )
      v13 = v7;
    else
      v13 = (_QWORD *)*v7;
    if ( *((_BYTE *)v12 + v21 + 1) == *((_BYTE *)v13 + v21) )
    {
      v14 = v21 + 2;
    }
    else
    {
      if ( v11 < 0x10 )
        v15 = v7;
      else
        v15 = (_QWORD *)*v7;
      if ( v11 < 0x10 )
        v16 = v7;
      else
        v16 = (_QWORD *)*v7;
      v17 = (char *)v16 + v10;
      if ( v11 < 0x10 )
        v18 = v7;
      else
        v18 = (_QWORD *)*v7;
      v14 = *(_QWORD *)boost::io::detail::wrap_scan_notdigit<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
                         v24,
                         a3,
                         (char *)v18 + v21 + 1,
                         v17)
          - (_QWORD)v15;
      if ( v14 < v10 )
      {
        if ( v19 < 0x10 )
          v20 = v7;
        else
          v20 = (_QWORD *)*v7;
        if ( *((_BYTE *)v20 + v14) == a2 )
          ++v14;
      }
      ++v8;
    }
    v26 = a2;
    v9 = v14;
    a1 = v7;
  }
  return v8;
}
