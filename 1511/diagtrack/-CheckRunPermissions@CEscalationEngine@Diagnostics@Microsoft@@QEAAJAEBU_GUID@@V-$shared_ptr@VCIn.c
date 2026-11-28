/*
 * XREFs of ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x1800C20A0
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ?GetEscalationPermissionMask@CAuthorizationInfo@Diagnostics@Microsoft@@QEAAKXZ @ 0x180007728 (-GetEscalationPermissionMask@CAuthorizationInfo@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@?$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180043CF4 (-_Decref@-$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CEscalationEngine::CheckRunPermissions(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int8 **a3,
        char a4,
        int a5)
{
  Microsoft::Diagnostics::CAuthorizationInfo *AuthorizationInfo; // rax
  int EscalationPermissionMask; // eax
  int v10; // ebx
  const wchar_t *v11; // r8
  unsigned int v12; // r10d
  unsigned __int8 *v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char v16; // [rsp+88h] [rbp+20h] BYREF

  AuthorizationInfo = (Microsoft::Diagnostics::CAuthorizationInfo *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
                                                                      (__int64)&gs_lifetimeManager,
                                                                      &v16,
                                                                      0);
  EscalationPermissionMask = Microsoft::Diagnostics::CAuthorizationInfo::GetEscalationPermissionMask(AuthorizationInfo);
  v10 = 0;
  v11 = 0LL;
  v12 = 0;
  if ( (unsigned __int8)(a4 - 1) <= 1u )
  {
    v10 = -2017128421;
    v11 = L"Escalation for scenario failed.";
    v12 = 8;
  }
  else if ( !a4 )
  {
    v10 = -2017128420;
    v11 = L"Setup for scenario failed.";
    v12 = 20;
  }
  if ( (a5 & EscalationPermissionMask) == a5 )
  {
    v10 = 0;
  }
  else
  {
    v13 = (unsigned __int8 *)&GUID_NULL;
    if ( *a3 )
      v13 = *a3;
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(a2, v13, v12, 900, v10, 3, v11);
    if ( v10 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x15D,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
        (const char *)(unsigned int)v10);
  }
  std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref((__int64)a3);
  return (unsigned int)v10;
}
