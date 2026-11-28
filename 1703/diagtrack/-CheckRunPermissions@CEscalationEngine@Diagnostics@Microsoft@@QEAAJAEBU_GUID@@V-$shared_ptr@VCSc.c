/*
 * XREFs of ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x18011B254
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x18011B5D4 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D2E5C (-MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@PEBG_KW4Trigge.c)
 *     ?GetEscalationPermissionMask@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800F502C (-GetEscalationPermissionMask@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CEscalationEngine::CheckRunPermissions(
        __int64 a1,
        char *a2,
        __int64 a3,
        char a4,
        int a5)
{
  unsigned int *AuthorizationInfo; // rax
  unsigned int EscalationPermissionMask; // eax
  wchar_t *v10; // rdx
  char *v11; // rax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  std::_Ref_count_base *v15; // rcx
  std::_Ref_count_base *v17; // rcx
  char *v18; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+58h] [rbp-B0h]
  unsigned int v21; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-88h]
  _BYTE v25[8]; // [rsp+88h] [rbp-80h] BYREF
  int v26[66]; // [rsp+90h] [rbp-78h] BYREF
  int v27[28]; // [rsp+198h] [rbp+90h] BYREF
  void **v28; // [rsp+208h] [rbp+100h] BYREF
  int v29[66]; // [rsp+210h] [rbp+108h] BYREF
  int v30[28]; // [rsp+318h] [rbp+210h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B0h] [rbp+2A8h]

  v23 = -2LL;
  v24 = a3;
  AuthorizationInfo = Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
                        (__int64)&gs_lifetimeManager,
                        &v21,
                        0);
  EscalationPermissionMask = Microsoft::Diagnostics::CAuthorizationInfo::GetEscalationPermissionMask((Microsoft::Diagnostics::CAuthorizationInfo *)AuthorizationInfo);
  v21 = EscalationPermissionMask;
  LODWORD(v18) = 0;
  v10 = 0LL;
  if ( (unsigned __int8)(a4 - 1) <= 1u )
  {
    LODWORD(v18) = -2017128421;
    v10 = L"EscalationFailed_0";
  }
  else if ( !a4 )
  {
    LODWORD(v18) = -2017128420;
    v10 = L"SetupFailed_0";
  }
  if ( (a5 & EscalationPermissionMask) == a5 )
  {
    v17 = *(std::_Ref_count_base **)(a3 + 8);
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    return 0LL;
  }
  else
  {
    Microsoft::Diagnostics::CAsimovSyntheticEvent::MakeScenarioSyntheticEvent((__int64)v25, v10, 0x800000000000LL);
    v19 = (__int64)L"ScenarioId";
    v20 = 10LL;
    JsonBuilder::AddValue((void **)v26, &v22, 0, (__int64)v27, (char **)&v19, 0xFBu, 0x10u, a2);
    v11 = (char *)&GUID_NULL;
    if ( *(_QWORD *)a3 )
      v11 = *(char **)a3;
    v19 = (__int64)L"ScenarioInstanceId";
    v20 = 18LL;
    JsonBuilder::AddValue((void **)v26, &v22, 0, (__int64)v27, (char **)&v19, 0xFBu, 0x10u, v11);
    v19 = (__int64)L"ErrorCode";
    v20 = 9LL;
    JsonBuilder::AddValue((void **)v26, &v22, 0, (__int64)v27, (char **)&v19, 0xF7u, 4u, (char *)&v18);
    v12 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v25,
            1);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x15C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v12);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v28,
      L"EscalationEngine_PermissionCheckFailed",
      0x400000000000LL,
      0,
      0,
      0,
      0);
    v28 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    v19 = (__int64)L"CurrentPermissions";
    v20 = 18LL;
    JsonBuilder::AddValue((void **)v29, &v22, 0, (__int64)v30, (char **)&v19, 0xF6u, 4u, (char *)&v21);
    v19 = (__int64)L"RequiredPermissions";
    v20 = 19LL;
    JsonBuilder::AddValue((void **)v29, &v22, 0, (__int64)v30, (char **)&v19, 0xF6u, 4u, (char *)&a5);
    v13 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v28,
            1);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x162,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v13);
    v14 = (unsigned int)v18;
    if ( (int)v18 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x164,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v18);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v28);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v25);
    v15 = *(std::_Ref_count_base **)(a3 + 8);
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
    return v14;
  }
}
