/*
 * XREFs of ?_Add_equiv@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_J@Z @ 0x18011A278
 * Callers:
 *     ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18011C5FC (-_Do_ex_class@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18002D808 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x18005187C (memset.c)
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x180117490 (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$transform_primary@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1801175C8 (--$transform_primary@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_Char_to_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x18011B1C8 (-_Char_to_elts@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        void *a2,
        __int64 a3,
        int a4)
{
  __int64 v6; // rsi
  int i; // edi
  _QWORD *v8; // rax
  bool v9; // bl
  int v10; // ecx
  void *v11; // rbx
  __int64 v12; // r8
  unsigned __int64 v13; // rdx
  __int16 v15; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v16[6]; // [rsp+3Ah] [rbp-27h] BYREF
  __int64 v17; // [rsp+40h] [rbp-21h]
  void *v18; // [rsp+48h] [rbp-19h]
  _QWORD v19[4]; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v20[4]; // [rsp+70h] [rbp+Fh] BYREF
  int v21; // [rsp+D0h] [rbp+6Fh]
  int v22; // [rsp+D8h] [rbp+77h]

  v22 = a3;
  v21 = (int)a2;
  v17 = -2LL;
  v6 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<unsigned short>::transform_primary<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
    *(_QWORD **)(a1 + 24),
    v19,
    a2,
    a3);
  for ( i = 0; i < 256; ++i )
  {
    v15 = i;
    v8 = std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
           *(_QWORD **)(a1 + 24),
           v20,
           &v15,
           (__int64)v16);
    v9 = (unsigned int)std::wstring::compare((__int64)v8, v19) == 0;
    std::wstring::_Tidy(v20, 1, 0LL);
    if ( v9 )
    {
      if ( !*(_QWORD *)(v6 + 40) )
      {
        v11 = operator new(0x20uLL);
        v18 = v11;
        memset(v11, 0, 0x20uLL);
        *(_QWORD *)(v6 + 40) = v11;
      }
      v12 = *(_QWORD *)(v6 + 40);
      v13 = (unsigned __int64)(unsigned int)i >> 3;
      v10 = *(unsigned __int8 *)(v13 + v12) | (1 << (i & 7));
      *(_BYTE *)(v13 + v12) = v10;
    }
  }
  std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v10,
    v21,
    v22,
    a4,
    v6 + 72);
  return std::wstring::_Tidy(v19, 1, 0LL);
}
