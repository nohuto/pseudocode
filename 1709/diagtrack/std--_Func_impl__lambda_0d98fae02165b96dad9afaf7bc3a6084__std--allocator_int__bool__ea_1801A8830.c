/*
 * XREFs of std::_Func_impl__lambda_0d98fae02165b96dad9afaf7bc3a6084__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x1801A8830
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x180091578 (-IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180189CC8 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl__lambda_0d98fae02165b96dad9afaf7bc3a6084__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____ptr64_::_Do_call(
        __int64 a1,
        wchar_t *a2)
{
  char v3; // di
  bool v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+28h] [rbp-40h]
  wchar_t v7[16]; // [rsp+30h] [rbp-38h] BYREF

  v6 = -2LL;
  std::wstring::wstring((char *)v7, L"*Qualcomm*");
  LOBYTE(a2) = Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(v7, a2);
  std::wstring::_Tidy_deallocate((__int64)v7);
  v3 = 0;
  if ( !(_BYTE)a2 )
    return 1;
  v5 = 0;
  if ( (int)Microsoft::Diagnostics::AuthorizationInfo::IsInternalRing(&v5) >= 0 && v5 )
    return 1;
  return v3;
}
