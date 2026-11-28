/*
 * XREFs of ??$upper_bound_from_fstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$ctype@D@2@@detail@io@boost@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@DAEBV?$ctype@D@4@E@Z @ 0x1803BD3AC
 * Callers:
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803D4D7C (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     ??$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z @ 0x1803BD140 (--$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z.c)
 *     ??$wrap_scan_notdigit@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV?$ctype@D@4@V34@1@Z @ 0x1803BDBD8 (--$wrap_scan_notdigit@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@st.c)
 *     ??0bad_format_string@io@boost@@QEAA@_K0@Z @ 0x1803C0348 (--0bad_format_string@io@boost@@QEAA@_K0@Z.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KPEBD_K1@Z @ 0x1803D391C (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KPEBD_K1@Z.c)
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
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r11
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  unsigned __int64 v15; // rdx
  _QWORD *v16; // rsi
  _QWORD *v17; // rax
  char *v18; // r9
  _QWORD *v19; // rax
  unsigned __int64 v20; // r11
  _QWORD *v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdx
  const struct boost::io::bad_format_string *v24; // rax
  char v26[8]; // [rsp+28h] [rbp-60h] BYREF
  char v27[48]; // [rsp+30h] [rbp-58h] BYREF
  char v28; // [rsp+98h] [rbp+10h] BYREF

  v7 = a1;
  v8 = 0;
  v28 = a2;
  v9 = 0LL;
  while ( 1 )
  {
    v22 = std::string::find(a1, &v28, v9);
    v23 = v22;
    if ( v22 == -1LL )
      break;
    v10 = v7[2];
    v11 = v22 + 1;
    if ( v22 + 1 >= v10 )
    {
      if ( (a4 & 1) != 0 )
      {
        v24 = (const struct boost::io::bad_format_string *)boost::io::bad_format_string::bad_format_string(
                                                             (boost::io::bad_format_string *)v27,
                                                             v22,
                                                             v7[2]);
        boost::throw_exception<boost::io::bad_format_string>(v24);
      }
      return ++v8;
    }
    v12 = v7[3];
    if ( v12 < 0x10 )
      v13 = v7;
    else
      v13 = (_QWORD *)*v7;
    if ( v12 < 0x10 )
      v14 = v7;
    else
      v14 = (_QWORD *)*v7;
    if ( *((_BYTE *)v13 + v23 + 1) == *((_BYTE *)v14 + v23) )
    {
      v15 = v23 + 2;
    }
    else
    {
      if ( v12 < 0x10 )
        v16 = v7;
      else
        v16 = (_QWORD *)*v7;
      if ( v12 < 0x10 )
        v17 = v7;
      else
        v17 = (_QWORD *)*v7;
      v18 = (char *)v17 + v10;
      if ( v12 < 0x10 )
        v19 = v7;
      else
        v19 = (_QWORD *)*v7;
      v15 = *(_QWORD *)boost::io::detail::wrap_scan_notdigit<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
                         v26,
                         a3,
                         (char *)v19 + v11,
                         v18)
          - (_QWORD)v16;
      if ( v15 < v10 )
      {
        if ( v20 < 0x10 )
          v21 = v7;
        else
          v21 = (_QWORD *)*v7;
        if ( *((_BYTE *)v21 + v15) == a2 )
          ++v15;
      }
      ++v8;
    }
    v28 = a2;
    v9 = v15;
    a1 = v7;
  }
  return v8;
}
