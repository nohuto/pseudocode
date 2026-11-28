/*
 * XREFs of ?GetPersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18003F4C0
 * Callers:
 *     ?HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003F9BC (-HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?UpdatePersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EB4D8 (-UpdatePersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@.c)
 * Callees:
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     ?IsPersonalizationAllowedByPolicy@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180076CA8 (-IsPersonalizationAllowedByPolicy@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CUserManager::GetPersonalizationPolicyForUser(__int64 a1, HANDLE *a2)
{
  bool IsPersonalizationAllowedByPolicy; // bl
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  if ( (char *)*a2 - 1 > (char *)0xFFFFFFFFFFFFFFFDLL || !ImpersonateLoggedOnUser(*a2) )
    return 1;
  wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___(&v6);
  IsPersonalizationAllowedByPolicy = Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicy();
  if ( BYTE1(v6) && !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x509,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v3);
    JUMPOUT(0x1800B2146LL);
  }
  return IsPersonalizationAllowedByPolicy;
}
