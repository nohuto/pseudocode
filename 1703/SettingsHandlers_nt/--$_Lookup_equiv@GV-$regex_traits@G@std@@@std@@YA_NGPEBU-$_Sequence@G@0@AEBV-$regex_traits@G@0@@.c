/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x18010D208
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801142D4 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180051FD4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006E9C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18006EADC (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x18010E94C (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18010F064 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        unsigned __int16 a1,
        unsigned int *a2,
        __int64 a3)
{
  char v5; // si
  void **v6; // rbx
  _QWORD *v7; // rax
  void **v8; // rax
  signed int v9; // r14d
  void **v10; // rbx
  _QWORD *v11; // rax
  void **v12; // rax
  _QWORD v14[2]; // [rsp+28h] [rbp-49h] BYREF
  void *v15[3]; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-21h]
  void *v17[4]; // [rsp+58h] [rbp-19h] BYREF
  void *v18[4]; // [rsp+78h] [rbp+7h] BYREF

  v14[1] = -2LL;
  v16 = 7LL;
  v5 = 0;
  v15[2] = 0LL;
  LOWORD(v15[0]) = 0;
  std::wstring::wstring(v17, 1LL, a1);
  v6 = v17;
  if ( v17[3] >= (void *)8 )
    v6 = (void **)v17[0];
  v7 = std::wstring::end(v17, v14);
  v8 = (void **)std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
                  a3,
                  v18,
                  v6,
                  *v7);
  std::wstring::assign(v17, v8);
  std::wstring::_Tidy(v18, 1, 0LL);
  while ( a2 )
  {
    v9 = 0;
    if ( (int)a2[3] > 0 )
    {
      while ( 1 )
      {
        std::wstring::assign(v15, (void *)(*((_QWORD *)a2 + 2) + 2LL * v9), *a2);
        v10 = v15;
        if ( v16 >= 8 )
          v10 = (void **)v15[0];
        v11 = std::wstring::end(v15, v14);
        v12 = (void **)std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
                         a3,
                         v18,
                         v10,
                         *v11);
        std::wstring::assign(v15, v12);
        std::wstring::_Tidy(v18, 1, 0LL);
        if ( !(unsigned int)std::wstring::compare((__int64)v15, v17) )
          break;
        v9 += *a2;
        if ( v9 >= (int)a2[3] )
          goto LABEL_9;
      }
      v5 = 1;
      break;
    }
LABEL_9:
    a2 = (unsigned int *)*((_QWORD *)a2 + 3);
  }
  std::wstring::_Tidy(v17, 1, 0LL);
  std::wstring::_Tidy(v15, 1, 0LL);
  return v5;
}
