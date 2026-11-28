/*
 * XREFs of ?GetAllUsersLanguages@UserLanguages@@QEBA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x18011CCC0
 * Callers:
 *     _lambda_c96991602266bb4e54992564dc7f1f86_::operator() @ 0x18011B414 (_lambda_c96991602266bb4e54992564dc7f1f86_--operator().c)
 * Callees:
 *     ?GetInputLanguagesForUser@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z @ 0x18011D09C (-GetInputLanguagesForUser@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x18011D3F4 (-GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$ch.c)
 *     ?push_back@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180125168 (-push_back@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1801753F0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall UserLanguages::GetAllUsersLanguages(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r15
  __int64 i; // r14
  _QWORD v8[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v9[3]; // [rsp+48h] [rbp-18h] BYREF

  UserLanguages::GetUserSIDsUnderSystemProtectedUserData(v9);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v3 = v9[0];
  v4 = v9[1];
  while ( v3 != v4 )
  {
    UserLanguages::GetInputLanguagesForUser(v8, v3);
    v5 = v8[1];
    for ( i = v8[0]; i != v5; i += 32LL )
      std::vector<std::wstring const>::push_back(a2, i);
    std::vector<std::wstring const>::_Tidy(v8);
    v3 += 32LL;
  }
  std::vector<std::wstring const>::_Tidy(v9);
  return a2;
}
