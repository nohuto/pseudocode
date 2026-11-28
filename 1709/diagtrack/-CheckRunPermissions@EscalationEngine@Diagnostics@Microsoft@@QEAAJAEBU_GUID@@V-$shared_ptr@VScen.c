/*
 * XREFs of ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x1800DD75C
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800DDC04 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::CheckRunPermissions(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        int a5)
{
  int v7; // edx
  const wchar_t *v8; // rcx
  GUID *v9; // rax
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  std::_Ref_count_base *v13; // rcx
  std::_Ref_count_base *v15; // rcx
  int v16; // [rsp+28h] [rbp-E0h]
  int v17; // [rsp+30h] [rbp-D8h]
  int v18; // [rsp+48h] [rbp-C0h] BYREF
  int v19; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v22[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h]
  _QWORD v24[2]; // [rsp+80h] [rbp-88h] BYREF
  int v25[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v26; // [rsp+98h] [rbp-70h]
  __int64 v27; // [rsp+A0h] [rbp-68h]
  __int64 v28; // [rsp+A8h] [rbp-60h]
  char v29; // [rsp+B0h] [rbp-58h] BYREF
  char v30; // [rsp+C0h] [rbp-48h] BYREF
  char v31; // [rsp+D0h] [rbp-38h] BYREF
  char v32; // [rsp+E0h] [rbp-28h] BYREF
  char v33; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v34[8]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v35[317]; // [rsp+110h] [rbp+8h] BYREF
  char v36; // [rsp+24Dh] [rbp+145h]
  _BYTE v37[16]; // [rsp+308h] [rbp+200h] BYREF
  _BYTE v38[8]; // [rsp+318h] [rbp+210h] BYREF
  _BYTE v39[504]; // [rsp+320h] [rbp+218h] BYREF
  _BYTE v40[16]; // [rsp+518h] [rbp+410h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+540h] [rbp+438h]

  v27 = -2LL;
  v28 = a3;
  v7 = dword_18026EB98 & 0x40 | 0x80;
  if ( (dword_18026EB98 & 0x80) == 0 )
    v7 = dword_18026EB98 & 0x40;
  v19 = v7;
  v18 = 0;
  v8 = 0LL;
  if ( (unsigned __int8)(a4 - 1) <= 1u )
  {
    v18 = -2017128421;
    v8 = L"EscalationFailed_0";
  }
  else if ( !a4 )
  {
    v18 = -2017128420;
    v8 = L"SetupFailed_0";
  }
  if ( (a5 & v7) == a5 )
  {
    v15 = *(std::_Ref_count_base **)(a3 + 8);
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
    return 0LL;
  }
  else
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v34, v8, 0x800000000000LL, 0LL, 0, 0, 1);
    v36 |= 0x10u;
    v20[0] = L"ScenarioId";
    v20[1] = 10LL;
    JsonBuilder::AddValue((unsigned int)v35, (unsigned int)&v29, 0, (unsigned int)v37, (__int64)v20, 251, 16, a2);
    v9 = &GUID_NULL;
    if ( *(_QWORD *)a3 )
      v9 = *(GUID **)a3;
    v21[0] = L"ScenarioInstanceId";
    v21[1] = 18LL;
    JsonBuilder::AddValue(
      (unsigned int)v35,
      (unsigned int)&v30,
      0,
      (unsigned int)v37,
      (__int64)v21,
      251,
      16,
      (__int64)v9);
    *(_QWORD *)v22 = L"ErrorCode";
    v23 = 9LL;
    JsonBuilder::AddValue(
      (unsigned int)v35,
      (unsigned int)&v31,
      0,
      (unsigned int)v37,
      (__int64)v22,
      247,
      4,
      (__int64)&v18);
    v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v34,
            1);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        346LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v10);
    LOBYTE(v17) = 0;
    LOBYTE(v16) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v38,
      L"EscalationEngine_PermissionCheckFailed",
      0x400000000000LL,
      0LL,
      v16,
      v17);
    v24[0] = L"CurrentPermissions";
    v24[1] = 18LL;
    JsonBuilder::AddValue(
      (unsigned int)v39,
      (unsigned int)&v32,
      0,
      (unsigned int)v40,
      (__int64)v24,
      246,
      4,
      (__int64)&v19);
    *(_QWORD *)v25 = L"RequiredPermissions";
    v26 = 19LL;
    JsonBuilder::AddValue(
      (unsigned int)v39,
      (unsigned int)&v33,
      0,
      (unsigned int)v40,
      (__int64)v25,
      246,
      4,
      (__int64)&a5);
    v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
            1);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        352LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v11);
    v12 = v18;
    if ( v18 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x162,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v18);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v38);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v34);
    v13 = *(std::_Ref_count_base **)(a3 + 8);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    return v12;
  }
}
