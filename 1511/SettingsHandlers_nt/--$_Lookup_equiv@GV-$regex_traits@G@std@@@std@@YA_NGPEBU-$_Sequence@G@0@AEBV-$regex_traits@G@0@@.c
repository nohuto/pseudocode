/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x180117E6C
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180120EC8 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008C34C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18009B2B4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x180119830 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18011A0E4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801245F8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180124B08 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        unsigned __int16 a1,
        unsigned int *a2,
        __int64 a3)
{
  char v5; // si
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  signed int v9; // r14d
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _BYTE v14[8]; // [rsp+28h] [rbp-49h] BYREF
  __int64 v15; // [rsp+30h] [rbp-41h]
  _QWORD v16[3]; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-21h]
  _QWORD v18[4]; // [rsp+58h] [rbp-19h] BYREF
  _QWORD v19[4]; // [rsp+78h] [rbp+7h] BYREF

  v15 = -2LL;
  v17 = 7LL;
  v5 = 0;
  v16[2] = 0LL;
  LOWORD(v16[0]) = 0;
  std::wstring::wstring(v18, 1LL, a1);
  v6 = v18;
  if ( v18[3] >= 8uLL )
    v6 = (_QWORD *)v18[0];
  v7 = (_QWORD *)std::wstring::end(v18, v14);
  v8 = (_QWORD *)std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
                   a3,
                   v19,
                   v6,
                   *v7);
  std::wstring::operator=(v18, v8);
  std::wstring::_Tidy(v19, 1, 0LL);
  while ( a2 )
  {
    v9 = 0;
    if ( (int)a2[3] > 0 )
    {
      while ( 1 )
      {
        std::wstring::assign(v16, *((_QWORD *)a2 + 2) + 2LL * v9, *a2);
        v10 = v16;
        if ( v17 >= 8 )
          v10 = (_QWORD *)v16[0];
        v11 = (_QWORD *)std::wstring::end(v16, v14);
        v12 = (_QWORD *)std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
                          a3,
                          v19,
                          v10,
                          *v11);
        std::wstring::operator=(v16, v12);
        std::wstring::_Tidy(v19, 1, 0LL);
        if ( !(unsigned int)std::wstring::compare(v16, v18) )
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
  std::wstring::_Tidy(v18, 1, 0LL);
  std::wstring::_Tidy(v16, 1, 0LL);
  return v5;
}
