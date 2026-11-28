/*
 * XREFs of ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x18000A4EC
 * Callers:
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVWideStringStream@34@_NKPEAKK@Z @ 0x180064AE8 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _lambda_b1919ddb1ce6567bd66da48b981754c9_::operator() @ 0x180009620 (_lambda_b1919ddb1ce6567bd66da48b981754c9_--operator().c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180066B78 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(__int64 a1)
{
  __int64 v1; // rcx
  char v2; // bl
  unsigned __int64 v4[4]; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v5[4]; // [rsp+58h] [rbp-30h] BYREF

  lambda_b1919ddb1ce6567bd66da48b981754c9_::operator()(a1, (WCHAR *)v5);
  lambda_b1919ddb1ce6567bd66da48b981754c9_::operator()(v1, (WCHAR *)v4);
  v2 = Microsoft::Diagnostics::Utils::String::IStartsWith(v5, v4);
  std::wstring::~wstring(v4);
  std::wstring::~wstring(v5);
  return v2;
}
