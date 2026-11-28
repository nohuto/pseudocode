/*
 * XREFs of ?str@?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18012A5E8
 * Callers:
 *     ?str@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x18012A558 (-str@-$match_results@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18004A0D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x180121244 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@V-$_String_const_iterator@V.c)
 */

_QWORD *__fastcall std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
        __int64 a1,
        _QWORD *a2)
{
  void **v3; // rax
  char v4; // bl
  void *v6[4]; // [rsp+20h] [rbp-58h] BYREF
  void *v7[4]; // [rsp+40h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    v3 = (void **)std::wstring::wstring((__int64)v7, *(_BYTE **)a1, *(_BYTE **)(a1 + 8));
    v4 = 5;
  }
  else
  {
    v6[2] = 0LL;
    v4 = 6;
    LOWORD(v6[0]) = 0;
    v3 = v6;
    v6[3] = (void *)7;
  }
  std::wstring::wstring(a2, v3);
  if ( (v4 & 2) != 0 )
    std::wstring::_Tidy(v6, 1, 0LL);
  if ( (v4 & 1) != 0 )
    std::wstring::_Tidy(v7, 1, 0LL);
  return a2;
}
