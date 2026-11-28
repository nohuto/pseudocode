/*
 * XREFs of ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x1800CAB04
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x1800CAC10 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?GetEscalationPermissionMask@CAuthorizationInfo@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800AEBB8 (-GetEscalationPermissionMask@CAuthorizationInfo@Diagnostics@Microsoft@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CEscalationEngine::CheckRunPermissions(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  unsigned int EscalationPermissionMask; // eax
  char v7; // r9
  __int64 v8; // r11
  int v9; // ebx
  const wchar_t *v10; // r8
  unsigned int v11; // r10d
  GUID *v12; // rdx
  std::_Ref_count_base *v13; // rcx
  std::_Ref_count_base *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v17; // [rsp+78h] [rbp+20h] BYREF

  v17 = dword_1801CF070;
  EscalationPermissionMask = Microsoft::Diagnostics::CAuthorizationInfo::GetEscalationPermissionMask((Microsoft::Diagnostics::CAuthorizationInfo *)&v17);
  v9 = 0;
  v10 = 0LL;
  v11 = 0;
  if ( (unsigned __int8)(v7 - 1) <= 1u )
  {
    v9 = -2017128421;
    v10 = L"Escalation for scenario failed.";
    v11 = 8;
  }
  else if ( !v7 )
  {
    v9 = -2017128420;
    v10 = L"Setup for scenario failed.";
    v11 = 20;
  }
  if ( (a5 & EscalationPermissionMask) == a5 )
  {
    v15 = *(std::_Ref_count_base **)(a3 + 8);
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
    return 0LL;
  }
  else
  {
    v12 = &GUID_NULL;
    if ( *(_QWORD *)a3 )
      v12 = *(GUID **)a3;
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(v8, (__int64)v12, v11, 0x384u, v9, 3, (__int64)v10);
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x161,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v9);
    v13 = *(std::_Ref_count_base **)(a3 + 8);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    return (unsigned int)v9;
  }
}
