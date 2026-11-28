/*
 * XREFs of ?ExpandAllowedListEnvironmentString@CGetFileAction@Diagnostics@Microsoft@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180119188
 * Callers:
 *     ?CheckAllowedList@CGetFileAction@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x180118854 (-CheckAllowedList@CGetFileAction@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001D6EC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18002D808 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x180081C14 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z.c)
 *     ??$regex_replace@V?$regex_traits@G@std@@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@PEBGW4match_flag_type@regex_constants@0@@Z @ 0x180117334 (--$regex_replace@V-$regex_traits@G@std@@GU-$char_traits@G@2@V-$allocator@G@2@@std@@YA-AV-$basic_.c)
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x180117C28 (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x180117FD8 (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
_UNKNOWN **__fastcall Microsoft::Diagnostics::CGetFileAction::ExpandAllowedListEnvironmentString(
        __int64 a1,
        __int64 a2)
{
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rdi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r14
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD v11[5]; // [rsp+40h] [rbp-51h] BYREF
  LPWSTR v12[4]; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v13[4]; // [rsp+88h] [rbp-9h] BYREF
  _QWORD v14[4]; // [rsp+A8h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  result = &retaddr;
  for ( i = 0LL; i < *(_QWORD *)(a2 + 16); result = (_UNKNOWN **)std::wstring::_Tidy(v12, 1, 0LL) )
  {
    v5 = std::char_traits<unsigned short>::length(L"%");
    result = (_UNKNOWN **)std::wstring::find((char *)a2, L"%", i, v5);
    v6 = (unsigned __int64)result;
    if ( result == (_UNKNOWN **)-1LL )
      break;
    v7 = std::char_traits<unsigned short>::length(L"%");
    result = (_UNKNOWN **)std::wstring::find((char *)a2, L"%", v6 + 1, v7);
    if ( result == (_UNKNOWN **)-1LL )
      break;
    v8 = (unsigned __int64)result + 1 - v6;
    std::wstring::substr((_QWORD *)a2, (__int64)v12, v6, v8);
    std::wstring::wstring((__int64)v13, v12);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v12);
    if ( (unsigned int)std::wstring::compare((__int64)v13, v12) )
    {
      v9 = std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(v11);
      v10 = std::regex_replace<std::regex_traits<unsigned short>,unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
              v14,
              v12,
              (__int64)v9);
      std::wstring::operator=(v12, v10);
      std::wstring::_Tidy(v14, 1, 0LL);
      std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>((__int64)v11);
      std::wstring::replace((_QWORD *)a2, v6, v8, v12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
    i += (unsigned __int64)v12[2];
    std::wstring::_Tidy(v13, 1, 0LL);
  }
  return result;
}
