/*
 * XREFs of ?GetPackageTypeFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180246FC4
 * Callers:
 *     ?TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x180240088 (-TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001A770 (--1-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18001E248 (--1locale@std@@QEAA@XZ.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18006EADC (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ??$_Regex_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@GV?$regex_traits@G@2@V12@@std@@YA_NV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0PEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x18010DAE0 (--$_Regex_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V-$.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18011657C (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     WUUtil::_anonymous_namespace_::GetMatchingRegex @ 0x180246F18 (WUUtil--_anonymous_namespace_--GetMatchingRegex.c)
 *     WUUtil::_anonymous_namespace_::GetPackageTypeFromMatchResults @ 0x180246F98 (WUUtil--_anonymous_namespace_--GetPackageTypeFromMatchResults.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall WUUtil::GetPackageTypeFromTitle(void **a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  int v5; // r10d
  struct std::_Node_base *v7[3]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v8[16]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v9; // [rsp+68h] [rbp-29h] BYREF
  char v10; // [rsp+70h] [rbp-21h]
  _OWORD v11[2]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v12; // [rsp+98h] [rbp+7h]
  char v13; // [rsp+A0h] [rbp+Fh]
  __int128 v14; // [rsp+A8h] [rbp+17h]
  char v15; // [rsp+B8h] [rbp+27h]
  __int64 v16; // [rsp+C0h] [rbp+2Fh]
  __int64 v17; // [rsp+C8h] [rbp+37h]
  char v18; // [rsp+D0h] [rbp+3Fh]
  __int64 v19; // [rsp+D8h] [rbp+47h]
  __int64 v20; // [rsp+100h] [rbp+6Fh] BYREF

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
    WUUtil::_anonymous_namespace_::GetPackageTypeFromMatchResults(a1, (__int64)&v9);
  }
  else
  {
    std::wstring::wstring(a1, (void **)&pszDefault);
  }
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)v11);
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v7);
  std::locale::~locale((std::locale *)v8);
  return a1;
}
