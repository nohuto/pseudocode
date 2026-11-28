/*
 * XREFs of _lambda_5ce926d4861cc7f362005001f1bdaa93_::operator() @ 0x18010FCC8
 * Callers:
 *     wil::ResultFromException__lambda_5ce926d4861cc7f362005001f1bdaa93___ @ 0x18010C4F8 (wil--ResultFromException__lambda_5ce926d4861cc7f362005001f1bdaa93___.c)
 * Callees:
 *     ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001A770 (--1-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@PEBG@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBQEBG@Z @ 0x18010E69C (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$char_traits@G@st.c)
 *     ??0TokenInfo@@QEAA@PEAX@Z @ 0x18010F678 (--0TokenInfo@@QEAA@PEAX@Z.c)
 *     ??4?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010FA80 (--4-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$$CBV.c)
 *     ?GetAllUsersLanguages@UserLanguages@@QEBA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180110DF0 (-GetAllUsersLanguages@UserLanguages@@QEBA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?erase@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x1801171B0 (-erase@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_5ce926d4861cc7f362005001f1bdaa93_::operator()(__int64 ***a1)
{
  HANDLE CurrentProcess; // rax
  __int64 v3; // rcx
  _QWORD *AllUsersLanguages; // rax
  __int64 *v5; // r9
  __int64 *v6; // rcx
  _BYTE v7[24]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v8[40]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF

  CurrentProcess = GetCurrentProcess();
  TokenInfo::TokenInfo((TokenInfo *)v8, CurrentProcess);
  AllUsersLanguages = (_QWORD *)UserLanguages::GetAllUsersLanguages(v3, v7);
  std::vector<std::wstring const>::operator=(**a1, AllUsersLanguages);
  std::vector<std::wstring const>::_Tidy((__int64)v7);
  v5 = (__int64 *)a1[1];
  if ( *v5 )
  {
    std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,unsigned short const *>(
      &v9,
      ***a1,
      (**a1)[1],
      v5);
    v6 = **a1;
    if ( v9 != v6[1] )
      std::vector<std::wstring const>::erase(v6, &v9);
  }
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)v8);
}
