/*
 * XREFs of ?IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z @ 0x1802E0F60
 * Callers:
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x1802E0A30 (-GetSpotlightConfig@Policy@CreativeFramework@@YA-AW4SpotlightConfig@12@XZ.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x1802E0DFC (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall CreativeFramework::Policy::IsMDMPolicyConfigured(
        CreativeFramework::Policy *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int IsPolicySetByMobileDeviceManager; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CreativeFramework::Policy *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  IsPolicySetByMobileDeviceManager = PolicyManager_IsPolicySetByMobileDeviceManager(L"Experience", a2, &v6);
  if ( IsPolicySetByMobileDeviceManager < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x70,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
      (const char *)(unsigned int)IsPolicySetByMobileDeviceManager);
  return (_DWORD)v6 != 0;
}
