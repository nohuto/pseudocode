/*
 * XREFs of ?GetAllUsersLanguages@UserLanguages@@QEBA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180110DF0
 * Callers:
 *     _lambda_5ce926d4861cc7f362005001f1bdaa93_::operator() @ 0x18010FCC8 (_lambda_5ce926d4861cc7f362005001f1bdaa93_--operator().c)
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?GetInputLanguagesForUser@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z @ 0x18011121C (-GetInputLanguagesForUser@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180111450 (-GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$ch.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180117504 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180117504.c)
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
      std::vector<std::wstring>::push_back(a2, i);
    std::vector<std::wstring const>::_Tidy((__int64)v8);
    v3 += 32LL;
  }
  std::vector<std::wstring const>::_Tidy((__int64)v9);
  return a2;
}
