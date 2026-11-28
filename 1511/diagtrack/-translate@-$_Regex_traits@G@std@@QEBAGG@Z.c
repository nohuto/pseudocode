/*
 * XREFs of ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18010B59C
 * Callers:
 *     ?_Add_char@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXG@Z @ 0x18007537C (-_Add_char@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ??R?$_Cmp_collate@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x1801091F8 (--R-$_Cmp_collate@V-$regex_traits@G@std@@@std@@QEAA_NGG@Z.c)
 *     ?_ClassRanges@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18010A3A0 (-_ClassRanges@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18010A5A8 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x18010AC84 (-_Getcoll@-$_Regex_traits@G@std@@QEBAPEBV-$collate@G@2@XZ.c)
 *     ?transform@?$collate@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x18010B530 (-transform@-$collate@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@PEB.c)
 */

__int64 __fastcall std::_Regex_traits<unsigned short>::translate(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // rax
  void **v3; // rax
  unsigned __int16 v4; // bx
  unsigned __int16 v6; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[6]; // [rsp+22h] [rbp-36h] BYREF
  void *v8[4]; // [rsp+28h] [rbp-30h] BYREF

  v6 = a2;
  v2 = std::_Regex_traits<unsigned short>::_Getcoll(a1);
  std::collate<unsigned short>::transform(v2, (__int64)v8, (__int64)&v6, (__int64)v7);
  if ( v8[2] == (void *)1 )
  {
    v3 = v8;
    if ( v8[3] >= (void *)8 )
      v3 = (void **)v8[0];
    v4 = *(_WORD *)v3;
  }
  else
  {
    v4 = v6;
  }
  std::wstring::_Tidy(v8, 1, 0LL);
  return v4;
}
