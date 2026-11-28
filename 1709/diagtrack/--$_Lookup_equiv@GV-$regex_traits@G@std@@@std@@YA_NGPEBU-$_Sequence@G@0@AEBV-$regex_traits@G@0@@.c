/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1801872E4
 * Callers:
 *     ?_Do_class@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18018CFE0 (-_Do_class@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Skip@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z @ 0x18018E770 (-_Skip@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003598 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??$transform_primary@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x180188698 (--$transform_primary@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        unsigned __int16 a1,
        unsigned int *a2,
        __int64 a3)
{
  char v5; // si
  __int128 *v6; // rcx
  __int128 *v7; // r8
  __int64 v8; // rax
  unsigned int v9; // edi
  __int128 *v10; // rcx
  __int128 *v11; // r8
  __int64 v12; // rax
  unsigned __int16 *v13; // r8
  __int128 *v14; // rcx
  __int64 v16; // [rsp+28h] [rbp-39h]
  __int128 v17; // [rsp+30h] [rbp-31h] BYREF
  __int64 v18; // [rsp+40h] [rbp-21h]
  unsigned __int64 v19; // [rsp+48h] [rbp-19h]
  __int128 v20; // [rsp+50h] [rbp-11h] BYREF
  __int64 v21; // [rsp+60h] [rbp-1h]
  unsigned __int64 v22; // [rsp+68h] [rbp+7h]
  _BYTE v23[32]; // [rsp+70h] [rbp+Fh] BYREF

  v18 = 0LL;
  v19 = 7LL;
  LOWORD(v17) = 0;
  v5 = 1;
  std::wstring::wstring((__int64)&v20, 1uLL, a1);
  v6 = &v20;
  if ( v22 >= 8 )
    v6 = (__int128 *)v20;
  v7 = &v20;
  if ( v22 >= 8 )
    v7 = (__int128 *)v20;
  v8 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
         a3,
         v23,
         v7,
         (char *)v6 + 2 * v21,
         -2LL);
  std::wstring::operator=(&v20, v8);
  std::wstring::_Tidy_deallocate((__int64)v23);
  while ( 1 )
  {
    if ( !a2 )
    {
      v5 = 0;
      goto LABEL_20;
    }
    v9 = 0;
    if ( a2[3] )
      break;
LABEL_17:
    a2 = (unsigned int *)*((_QWORD *)a2 + 3);
  }
  while ( 1 )
  {
    std::wstring::assign((char *)&v17, (const void *)(*((_QWORD *)a2 + 2) + 2LL * v9), *a2);
    v10 = &v17;
    if ( v19 >= 8 )
      v10 = (__int128 *)v17;
    v11 = &v17;
    if ( v19 >= 8 )
      v11 = (__int128 *)v17;
    v12 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
            a3,
            v23,
            v11,
            (char *)v10 + 2 * v18,
            v16);
    std::wstring::operator=(&v17, v12);
    std::wstring::_Tidy_deallocate((__int64)v23);
    v13 = (unsigned __int16 *)&v20;
    if ( v22 >= 8 )
      v13 = (unsigned __int16 *)v20;
    v14 = &v17;
    if ( v19 >= 8 )
      v14 = (__int128 *)v17;
    if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v14, v18, v13, v21) )
      break;
    v9 += *a2;
    if ( v9 >= a2[3] )
      goto LABEL_17;
  }
LABEL_20:
  std::wstring::_Tidy_deallocate((__int64)&v20);
  std::wstring::_Tidy_deallocate((__int64)&v17);
  return v5;
}
