/*
 * XREFs of std::_Func_impl__lambda_388240a57114d059b255825e011e503d__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800AB960
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800307E4 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C44 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl__lambda_388240a57114d059b255825e011e503d__std::allocator_int__bool_AutoFindFile_const_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _OWORD *FullFilePath; // rax
  _OWORD v5[2]; // [rsp+28h] [rbp-30h] BYREF

  FullFilePath = AutoFindFile::getFullFilePath(a2, v5);
  std::vector<std::wstring>::emplace_back<std::wstring>(*(__int64 **)(a1 + 8), (__int64)FullFilePath);
  std::wstring::_Tidy_deallocate((__int64)v5);
  return 1;
}
