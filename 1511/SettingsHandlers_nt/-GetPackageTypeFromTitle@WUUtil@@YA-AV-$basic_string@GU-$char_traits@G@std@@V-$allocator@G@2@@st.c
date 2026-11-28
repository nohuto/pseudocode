/*
 * XREFs of ?GetPackageTypeFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x18023269C
 * Callers:
 *     ?TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x18022A170 (-TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z.c)
 * Callees:
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x18000A0C8 (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18008944C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$_Regex_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@GV?$regex_traits@G@2@V12@@std@@YA_NV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0PEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x1801187A8 (--$_Regex_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V-$.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180124B08 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAXXZ @ 0x18012D188 (-_Tidy@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@IEAAXXZ.c)
 *     ?GetMatchingRegex@?A0x307e4f83@WUUtil@@YA?AV?$basic_regex@GV?$regex_traits@G@std@@@std@@XZ @ 0x1802325E4 (-GetMatchingRegex@-A0x307e4f83@WUUtil@@YA-AV-$basic_regex@GV-$regex_traits@G@std@@@std@@XZ.c)
 *     ?GetPackageTypeFromMatchResults@?A0x307e4f83@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@4@@Z @ 0x180232668 (-GetPackageTypeFromMatchResults@-A0x307e4f83@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall WUUtil::GetPackageTypeFromTitle(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  int v5; // r10d
  __int64 v7; // [rsp+48h] [rbp-49h] BYREF
  char v8; // [rsp+50h] [rbp-41h]
  _OWORD v9[2]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v10; // [rsp+78h] [rbp-19h]
  char v11; // [rsp+80h] [rbp-11h]
  __int128 v12; // [rsp+88h] [rbp-9h]
  char v13; // [rsp+98h] [rbp+7h]
  __int64 v14; // [rsp+A0h] [rbp+Fh]
  __int64 v15; // [rsp+A8h] [rbp+17h]
  char v16; // [rsp+B0h] [rbp+1Fh]
  __int64 v17; // [rsp+B8h] [rbp+27h]
  __int64 v18[5]; // [rsp+C0h] [rbp+2Fh] BYREF
  __int64 v19; // [rsp+100h] [rbp+6Fh] BYREF

  v17 = -2LL;
  WUUtil::`anonymous namespace'::GetMatchingRegex(v18);
  v7 = 0LL;
  v8 = 0;
  memset(v9, 0, sizeof(v9));
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v4 = std::wstring::end(a2, &v19);
  if ( std::_Regex_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
         v5,
         *v4,
         (__int64)&v7,
         v18) )
  {
    WUUtil::`anonymous namespace'::GetPackageTypeFromMatchResults(a1, (__int64)&v7);
  }
  else
  {
    std::wstring::wstring((__int64)a1);
  }
  std::vector<_GUID>::_Tidy((__int64)v9);
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>((__int64)v18);
  return a1;
}
