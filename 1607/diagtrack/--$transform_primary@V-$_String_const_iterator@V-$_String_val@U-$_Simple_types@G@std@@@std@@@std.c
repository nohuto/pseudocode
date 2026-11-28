/*
 * XREFs of ??$transform_primary@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1801175C8
 * Callers:
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1801160D0 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ?_Add_equiv@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_J@Z @ 0x18011A278 (-_Add_equiv@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$_Construct@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0Uforward_iterator_tag@1@@Z @ 0x180115928 (--$_Construct@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vector@G.c)
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@IEAAXXZ @ 0x18011E660 (-_Tidy@-$vector@GV-$allocator@G@std@@@std@@IEAAXXZ.c)
 *     ?transform@?$collate@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x18011F3CC (-transform@-$collate@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@PEB.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Regex_traits<unsigned short>::transform_primary<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        _QWORD *a1,
        _QWORD *a2,
        void *a3,
        __int64 a4)
{
  _WORD *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  _QWORD *v9; // rax
  __int128 v11; // [rsp+28h] [rbp-58h] BYREF
  __int64 v12; // [rsp+38h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-40h]
  _QWORD *v14; // [rsp+48h] [rbp-38h]
  _QWORD v15[4]; // [rsp+50h] [rbp-30h] BYREF

  v13 = -2LL;
  v14 = a2;
  a2[3] = 7LL;
  a2[2] = 0LL;
  if ( a2[3] < 8uLL )
    v6 = a2;
  else
    v6 = (_WORD *)*a2;
  *v6 = 0;
  if ( a3 != (void *)a4 )
  {
    v11 = 0LL;
    v12 = 0LL;
    std::vector<unsigned short>::_Construct<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
      (__int64)&v11,
      a3,
      a4);
    v7 = v11;
    v8 = (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 1;
    std::ctype<unsigned short>::tolower(a1[1], v11, v11 + 2 * v8);
    v9 = (_QWORD *)std::collate<unsigned short>::transform(*a1, v15, v7, v7 + 2 * v8, 1);
    std::wstring::operator=(a2, v9);
    std::wstring::_Tidy(v15, 1, 0LL);
    std::vector<unsigned short>::_Tidy(&v11);
  }
  return a2;
}
