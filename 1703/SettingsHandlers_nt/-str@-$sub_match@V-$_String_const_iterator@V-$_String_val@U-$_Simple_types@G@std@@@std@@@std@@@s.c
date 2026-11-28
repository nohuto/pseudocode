/*
 * XREFs of ?str@?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180117B30
 * Callers:
 *     ??B?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@XZ @ 0x18010FC7C (--B-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@std.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800520B8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x18010F030 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@V-$_String_const_iterator@V.c)
 */

_QWORD *__fastcall std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
        __int64 a1,
        _QWORD *a2)
{
  void **v3; // rax
  char v4; // bl
  char v5; // bl
  void *v7[4]; // [rsp+28h] [rbp-50h] BYREF
  void *v8[4]; // [rsp+48h] [rbp-30h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    v3 = (void **)std::wstring::wstring((__int64)v8, *(_BYTE **)a1, *(_BYTE **)(a1 + 8));
    v4 = 1;
  }
  else
  {
    v7[2] = 0LL;
    v4 = 2;
    LOWORD(v7[0]) = 0;
    v3 = v7;
    v7[3] = (void *)7;
  }
  std::wstring::wstring(a2, v3);
  v5 = v4 | 4;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    std::wstring::_Tidy(v7, 1, 0LL);
  }
  if ( (v5 & 1) != 0 )
    std::wstring::_Tidy(v8, 1, 0LL);
  return a2;
}
