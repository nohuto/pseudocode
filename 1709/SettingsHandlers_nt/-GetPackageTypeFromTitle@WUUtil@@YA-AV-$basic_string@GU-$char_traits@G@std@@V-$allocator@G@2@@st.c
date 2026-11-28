/*
 * XREFs of ?GetPackageTypeFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x18022B4C8
 * Callers:
 *     ?TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x1801FCFF8 (-TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180014A4C (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800189A4 (--1locale@std@@QEAA@XZ.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18006828C (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ??$_Regex_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@GV?$regex_traits@G@2@V12@@std@@YA_NV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0PEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x18011FF48 (--$_Regex_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V-$.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180128E6C (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?str@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x18012A558 (-str@-$match_results@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     WUUtil::_anonymous_namespace_::GetMatchingRegex @ 0x18022B450 (WUUtil--_anonymous_namespace_--GetMatchingRegex.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall WUUtil::GetPackageTypeFromTitle(void **a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  int v5; // r10d
  struct std::_Node_base *v7[3]; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v8[8]; // [rsp+50h] [rbp-31h] BYREF
  __int64 v9; // [rsp+58h] [rbp-29h] BYREF
  char v10; // [rsp+60h] [rbp-21h]
  _OWORD v11[2]; // [rsp+68h] [rbp-19h] BYREF
  __int64 v12; // [rsp+88h] [rbp+7h]
  char v13; // [rsp+90h] [rbp+Fh]
  __int128 v14; // [rsp+98h] [rbp+17h]
  char v15; // [rsp+A8h] [rbp+27h]
  __int64 v16; // [rsp+B0h] [rbp+2Fh]
  __int64 v17; // [rsp+B8h] [rbp+37h]
  char v18; // [rsp+C0h] [rbp+3Fh]
  __int64 v19; // [rsp+C8h] [rbp+47h]
  __int64 v20; // [rsp+F0h] [rbp+6Fh] BYREF

  v19 = -2LL;
  WUUtil::_anonymous_namespace_::GetMatchingRegex(v7);
  v9 = 0LL;
  v10 = 0;
  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v4 = std::wstring::end(a2, &v20);
  if ( std::_Regex_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
         v5,
         *v4,
         (__int64)&v9,
         (__int64 *)v7) )
  {
    std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
      (__int64)&v9,
      a1,
      2uLL);
  }
  else
  {
    std::wstring::wstring(a1, (void **)&PreviousValue);
  }
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)v11);
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v7);
  std::locale::~locale((std::locale *)v8);
  return a1;
}
