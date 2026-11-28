/*
 * XREFs of _lambda_56241a382c153e86c23ca3e9e69bdef1_::operator() @ 0x1800F3CC0
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@details@wil@@QEAA@XZ @ 0x1800F3CA0 (--1-$ScopeExitFn@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@details@wil@@QEAA@XZ.c)
 *     ?TryPreemptTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z @ 0x1800F4B28 (-TryPreemptTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z.c)
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_56241a382c153e86c23ca3e9e69bdef1_::operator()(__int64 *a1)
{
  __int64 *v2; // rax
  __int64 v4[4]; // [rsp+48h] [rbp-30h] BYREF

  v2 = Microsoft::Diagnostics::Utils::StringFromGUID(v4, a1[2] + 88, 1);
  if ( (unsigned __int64)v2[3] >= 8 )
    v2 = (__int64 *)*v2;
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    *a1,
    a1[1],
    0x13u,
    0x9C4u,
    0,
    1,
    (__int64)L"Alternative trace could not be preempted. Running trace is owned by: %s.",
    v2,
    -2LL);
  return std::wstring::_Tidy(v4, 1, 0LL);
}
