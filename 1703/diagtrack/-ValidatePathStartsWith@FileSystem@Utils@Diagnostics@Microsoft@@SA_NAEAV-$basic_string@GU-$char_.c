/*
 * XREFs of ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18007CC40
 * Callers:
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVCWideStringStream@34@_N@Z @ 0x18005D044 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _lambda_ad3ca9acc2af98a57158049393f525cd_::operator() @ 0x18007B7D0 (_lambda_ad3ca9acc2af98a57158049393f525cd_--operator().c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800E5208 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(const void **a1, const void **a2)
{
  __int64 v3; // rcx
  _BYTE v5[32]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v6[32]; // [rsp+48h] [rbp-30h] BYREF

  lambda_ad3ca9acc2af98a57158049393f525cd_::operator()((__int64)a1, (__int64)v6, a1);
  lambda_ad3ca9acc2af98a57158049393f525cd_::operator()(v3, (__int64)v5, a2);
  LOBYTE(a2) = Microsoft::Diagnostics::Utils::String::IStartsWith(v6, v5);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
  std::wstring::_Tidy_deallocate_only((__int64)v6);
  return (char)a2;
}
