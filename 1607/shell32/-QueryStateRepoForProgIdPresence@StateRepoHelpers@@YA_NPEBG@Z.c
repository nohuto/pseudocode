/*
 * XREFs of ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x18044E148
 * Callers:
 *     ?_IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x180089124 (-_IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@SA_NXZ @ 0x18003C32C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@SA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$QueueTask@V_lambda_400062eb67af5389e1d660a9b41a1845_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_400062eb67af5389e1d660a9b41a1845_@@@Z @ 0x18044DF8C (--$QueueTask@V_lambda_400062eb67af5389e1d660a9b41a1845_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

bool __fastcall StateRepoHelpers::QueryStateRepoForProgIdPresence(StateRepoHelpers *this, const unsigned __int16 *a2)
{
  bool result; // al
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  _QWORD v7[3]; // [rsp+20h] [rbp-30h] BYREF
  char *v8; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  StateRepoHelpers *v10; // [rsp+60h] [rbp+10h] BYREF

  v10 = this;
  result = wil::Feature<__WilFeatureTraits_Feature_StateRepoFileLookup>::__private_IsEnabled();
  if ( result )
  {
    v8 = (char *)0x380070483LL;
    v7[0] = &v8;
    v7[1] = &v10;
    v7[2] = (char *)&v8 + 4;
    v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_400062eb67af5389e1d660a9b41a1845_>(v4, v3, v5, (__int64)v7);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x119,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)v6);
    if ( (int)v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11A,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)v8);
    return HIDWORD(v8) == 0;
  }
  return result;
}
