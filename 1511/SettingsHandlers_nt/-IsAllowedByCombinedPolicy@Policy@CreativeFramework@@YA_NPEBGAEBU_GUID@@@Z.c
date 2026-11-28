/*
 * XREFs of ?IsAllowedByCombinedPolicy@Policy@CreativeFramework@@YA_NPEBGAEBU_GUID@@@Z @ 0x180274ABC
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180274C48 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x180213D2C (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 *     PolicyManager_IsPolicySetByMobileDeviceManager @ 0x180214120 (PolicyManager_IsPolicySetByMobileDeviceManager.c)
 */

bool __fastcall CreativeFramework::Policy::IsAllowedByCombinedPolicy(
        CreativeFramework::Policy *this,
        LPCSTR pszPath,
        const struct _GUID *a3)
{
  int IsPolicySetByMobileDeviceManager; // eax
  const CHAR *v6; // rdx
  const unsigned __int16 *v7; // rcx
  int Int; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+18h] BYREF

  IsPolicySetByMobileDeviceManager = PolicyManager_IsPolicySetByMobileDeviceManager(
                                       (__int64)this,
                                       (const unsigned __int16 *)this,
                                       &v11);
  if ( IsPolicySetByMobileDeviceManager < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      59LL,
      (__int64)"shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
      (const char *)(unsigned int)IsPolicySetByMobileDeviceManager);
  if ( !v11 )
    return !SHWindowsPolicy(pszPath, v6);
  v11 = 0;
  Int = PolicyHelperGetInt(v7, L"Experience", (const unsigned __int16 *)this, &v11);
  if ( Int < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      50LL,
      (__int64)"shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
      (const char *)(unsigned int)Int);
  return v11 > 0;
}
