/*
 * XREFs of ??$transform_primary@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x18017561C
 * Callers:
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x180174368 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ?_Add_equiv@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_J@Z @ 0x180177618 (-_Add_equiv@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$_Range_construct@PEBG@?$vector@GV?$allocator@G@std@@@std@@AEAAXPEBG0Uforward_iterator_tag@1@@Z @ 0x18017472C (--$_Range_construct@PEBG@-$vector@GV-$allocator@G@std@@@std@@AEAAXPEBG0Uforward_iterator_tag@1@@.c)
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ @ 0x18017B73C (-_Tidy@-$vector@GV-$allocator@G@std@@@std@@AEAAXXZ.c)
 *     ?transform@?$collate@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x18017C0E8 (-transform@-$collate@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@PEB.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Regex_traits<unsigned short>::transform_primary<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        _QWORD *a1,
        __int64 a2,
        const void *a3,
        __int64 a4)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  void **v8; // rax
  __int128 v10; // [rsp+28h] [rbp-70h] BYREF
  __int64 v11; // [rsp+38h] [rbp-60h]
  __int64 v12; // [rsp+40h] [rbp-58h]
  __int64 v13; // [rsp+48h] [rbp-50h]
  _BYTE v14[32]; // [rsp+50h] [rbp-48h] BYREF

  v12 = -2LL;
  v13 = a2;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 != (const void *)a4 )
  {
    v10 = 0LL;
    v11 = 0LL;
    std::vector<unsigned short>::_Range_construct<unsigned short const *>((void **)&v10, a3, a4);
    v6 = v10;
    v7 = (__int64)(*((_QWORD *)&v10 + 1) - v10) >> 1;
    std::ctype<unsigned short>::tolower(a1[1], v10, v10 + 2 * v7);
    v8 = (void **)std::collate<unsigned short>::transform(*a1, v14, v6, v6 + 2 * v7, 1);
    std::wstring::operator=((void **)a2, v8);
    std::wstring::_Tidy_deallocate_only((__int64)v14);
    std::vector<unsigned short>::_Tidy(&v10);
  }
  return a2;
}
