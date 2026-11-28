/*
 * XREFs of ??$WstringContainerFromDelimitedString@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x1801242A8
 * Callers:
 *     ??$WstringContainerFromDelimitedString@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBGG@Z @ 0x1801243BC (--$WstringContainerFromDelimitedString@V-$vector@$$CBV-$basic_string@GU-$char_trait_ea_1801243BC.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x180126D5C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@V-$_String_const_iterator@V.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180131648 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?push_back@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180131BDC (-push_back@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall WstringContainerFromDelimitedString<std::vector<std::wstring const>>(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // r9
  _WORD *v4; // rdi
  __int64 v5; // rax
  _QWORD v7[3]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v8[4]; // [rsp+40h] [rbp-38h] BYREF

  v7[1] = -2LL;
  v7[2] = a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::wstring::end(a2, v7);
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  while ( v3 != (_QWORD *)v7[0] )
  {
    v4 = v3;
    do
    {
      if ( *v4 == 59 )
        break;
      ++v4;
    }
    while ( v4 != (_WORD *)v7[0] );
    if ( v3 != (_QWORD *)v4 )
    {
      v5 = std::wstring::wstring(v8, v3, v4);
      std::vector<std::wstring const>::push_back(a1, v5);
      std::wstring::_Tidy(v8, 1, 0LL);
    }
    v3 = v4;
    if ( v4 != (_WORD *)v7[0] )
      v3 = v4 + 1;
  }
  return a1;
}
