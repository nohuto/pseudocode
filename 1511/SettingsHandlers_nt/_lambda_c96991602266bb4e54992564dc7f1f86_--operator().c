/*
 * XREFs of _lambda_c96991602266bb4e54992564dc7f1f86_::operator() @ 0x18011B414
 * Callers:
 *     ??$ResultFromException@V_lambda_c96991602266bb4e54992564dc7f1f86_@@@wil@@YAJ$$QEAV_lambda_c96991602266bb4e54992564dc7f1f86_@@@Z @ 0x180116F64 (--$ResultFromException@V_lambda_c96991602266bb4e54992564dc7f1f86_@@@wil@@YAJ$$QEAV_lambda_c96991.c)
 * Callees:
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@PEBG@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBQEBG@Z @ 0x1801194F8 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$char_traits@G@st.c)
 *     ??0TokenInfo@@QEAA@PEAX@Z @ 0x18011A7DC (--0TokenInfo@@QEAA@PEAX@Z.c)
 *     ??4?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011AED4 (--4-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$$CBV.c)
 *     ?GetAllUsersLanguages@UserLanguages@@QEBA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x18011CCC0 (-GetAllUsersLanguages@UserLanguages@@QEBA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?erase@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x180124B88 (-erase@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAXXZ @ 0x18012D188 (-_Tidy@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@IEAAXXZ.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1801753F0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_c96991602266bb4e54992564dc7f1f86_::operator()(__int64 ***a1)
{
  HANDLE CurrentProcess; // rax
  __int64 v3; // rcx
  _QWORD *AllUsersLanguages; // rax
  __int64 **v5; // r9
  __int64 *v6; // rcx
  _BYTE v8[24]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v9[40]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+70h] [rbp+8h] BYREF

  CurrentProcess = GetCurrentProcess();
  TokenInfo::TokenInfo((TokenInfo *)v9, CurrentProcess);
  AllUsersLanguages = (_QWORD *)UserLanguages::GetAllUsersLanguages(v3, v8);
  std::vector<std::wstring const>::operator=(**a1, AllUsersLanguages);
  std::vector<std::wstring const>::_Tidy(v8);
  v5 = a1[1];
  if ( *v5 )
  {
    std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,unsigned short const *>(
      &v10,
      ***a1,
      (**a1)[1],
      (_WORD **)v5);
    v6 = **a1;
    if ( v10 != v6[1] )
      std::vector<std::wstring const>::erase(v6, &v10);
  }
  return std::vector<_GUID>::_Tidy(v9);
}
