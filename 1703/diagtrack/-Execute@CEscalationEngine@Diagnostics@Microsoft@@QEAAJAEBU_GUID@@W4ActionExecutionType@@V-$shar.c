/*
 * XREFs of ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x18011B5D4
 * Callers:
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800F78BC (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioStorageState@23@_N@Z @ 0x18010D044 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScena.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x180117390 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenar.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C870C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D2E5C (-MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@PEBG_KW4Trigge.c)
 *     Template_jjq @ 0x1800D6B94 (Template_jjq.c)
 *     ?ShouldForceEscalationUpload@CScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801158DC (-ShouldForceEscalationUpload@CScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$_Buynode@AEBU_GUID@@AEAV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEBU_GUID@@AEAV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x18011AC1C (--$_Buynode@AEBU_GUID@@AEAV-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@-$_Tree_comp_al.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x18011ACA8 (--$_Buynode@AEBV-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@-$_List_buy@V-$shared_ptr@.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18011AE80 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@.c)
 *     ??$make_shared@VCEscalationWorkItem@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@6@V?$function@$$A6AXJ@Z@6@AEAPEBGAEA_NAEAW4ActionExecutionType@@AEA_N@std@@YA?AV?$shared_ptr@VCEscalationWorkItem@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAPEBGAEA_NAEAW4ActionExecutionType@@5@Z @ 0x18011B004 (--$make_shared@VCEscalationWorkItem@Diagnostics@Microsoft@@AEBU_GUID@@AEAV-$shared_ptr@VCScenari.c)
 *     ??1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011B0FC (--1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x18011B254 (-CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VCSc.c)
 *     ?GetScenarioDef@CScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18011C080 (-GetScenarioDef@CScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagn.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011C320 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULes.c)
 *     ?CanScenarioEscalateByAnyType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18011C818 (-CanScenarioEscalateByAnyType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenario.c)
 *     ?CanScenarioEscalateByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x18011C8EC (-CanScenarioEscalateByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef.c)
 *     ?GetScenarioLastEscalationCompletionTimeByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_KAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x18011D30C (-GetScenarioLastEscalationCompletionTimeByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QE.c)
 *     ??0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@Z @ 0x18012F2C8 (--0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV-$vector@V-$unique_ptr@$$CBVIAction.c)
 *     ?Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18012F420 (-Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?OnNoRemainingEscalations@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@AEBU_GUID@@AEB_K@Z @ 0x180143A08 (-OnNoRemainingEscalations@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@AEBU_GUID.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180145584 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 Microsoft::Diagnostics::CEscalationEngine::Execute(
        __int64 a1,
        char *a2,
        char a3,
        _QWORD *a4,
        unsigned int a5,
        _QWORD *a6,
        _WORD *a7,
        _WORD *a8,
        ...)
{
  std::_Ref_count_base *v12; // rcx
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  std::_Ref_count_base *v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  std::_Ref_count_base *v23; // rcx
  __int64 v24; // rdx
  std::_Ref_count_base *v25; // rcx
  int v26; // eax
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // r8
  unsigned int v30; // ebx
  __int64 v31; // rdx
  std::_Ref_count_base *v32; // rcx
  Microsoft::Diagnostics::CScenarioCounterStorage *v33; // rdi
  struct Microsoft::Diagnostics::IScenarioDef *v34; // rbx
  __int64 v35; // rdx
  __int64 *v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rdi
  __int64 v39; // rax
  __int64 v40; // rdx
  std::_Ref_count_base *v41; // rcx
  ULONGLONG TickCount64; // rbx
  struct Microsoft::Diagnostics::IScenarioDef *v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 ScenarioLastEscalationCompletionTimeByType; // rax
  unsigned __int64 v47; // rbx
  char *v48; // rax
  int v49; // eax
  __int64 v50; // rdx
  std::_Ref_count_base *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rdx
  int v54; // eax
  std::_Ref_count_base *v55; // rcx
  __int64 *v56; // rax
  std::_Ref_count_base *v57; // rbx
  std::_Ref_count_base *v58; // rcx
  __int64 v59; // rdx
  int v60; // eax
  std::_Ref_count_base *v61; // rcx
  __int64 v62; // rbx
  char *v63; // rax
  char *v64; // rax
  __int64 v65; // r8
  __int64 v66; // rdx
  int v67; // eax
  std::_Ref_count_base *v68; // rcx
  __int64 v69; // [rsp+20h] [rbp-3B8h]
  unsigned __int8 ShouldForceEscalationUpload; // [rsp+50h] [rbp-388h] BYREF
  char CanScenarioEscalateByType; // [rsp+51h] [rbp-387h]
  char v72[8]; // [rsp+58h] [rbp-380h] BYREF
  __int64 v73; // [rsp+60h] [rbp-378h] BYREF
  __int64 v74; // [rsp+68h] [rbp-370h]
  struct Microsoft::Diagnostics::IScenarioDef *v75; // [rsp+70h] [rbp-368h] BYREF
  std::_Ref_count_base *v76; // [rsp+78h] [rbp-360h]
  Microsoft::Diagnostics::CScenarioCounterStorage *v77; // [rsp+80h] [rbp-358h] BYREF
  _QWORD *v78; // [rsp+88h] [rbp-350h] BYREF
  std::_Ref_count_base *v79; // [rsp+90h] [rbp-348h]
  _Mtx_t v80; // [rsp+98h] [rbp-340h] BYREF
  char v81; // [rsp+A0h] [rbp-338h]
  __int64 v82; // [rsp+A8h] [rbp-330h] BYREF
  _WORD *v83[3]; // [rsp+B0h] [rbp-328h] BYREF
  __int64 v84[2]; // [rsp+C8h] [rbp-310h] BYREF
  __int64 v85[2]; // [rsp+D8h] [rbp-300h] BYREF
  __int64 v86[2]; // [rsp+E8h] [rbp-2F0h] BYREF
  __int64 v87[3]; // [rsp+F8h] [rbp-2E0h] BYREF
  _BYTE v88[16]; // [rsp+110h] [rbp-2C8h] BYREF
  _BYTE v89[16]; // [rsp+120h] [rbp-2B8h] BYREF
  __int64 v90; // [rsp+130h] [rbp-2A8h] BYREF
  std::_Ref_count_base *v91; // [rsp+138h] [rbp-2A0h]
  __int128 v92; // [rsp+140h] [rbp-298h] BYREF
  __int128 v93; // [rsp+150h] [rbp-288h] BYREF
  __int128 v94; // [rsp+160h] [rbp-278h] BYREF
  __int128 v95; // [rsp+170h] [rbp-268h] BYREF
  _BYTE v96[16]; // [rsp+180h] [rbp-258h] BYREF
  _BYTE v97[128]; // [rsp+190h] [rbp-248h] BYREF
  _BYTE v98[8]; // [rsp+210h] [rbp-1C8h] BYREF
  int v99[66]; // [rsp+218h] [rbp-1C0h] BYREF
  int v100[28]; // [rsp+320h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+0h]
  va_list va; // [rsp+420h] [rbp+48h] BYREF

  va_start(va, a8);
  v87[2] = -2LL;
  ShouldForceEscalationUpload = a3;
  v72[0] = a3;
  v83[1] = a4;
  v78 = a6;
  v83[2] = a7;
  v83[0] = a8;
  if ( a6[1] - *a6 < 8uLL )
  {
    v12 = (std::_Ref_count_base *)a4[1];
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)a7, (__int64)a2);
    return 0LL;
  }
  if ( (unsigned __int8)(a3 - 1) <= 1u )
  {
    if ( *a4 )
    {
      Microsoft::Diagnostics::CScenarioInst::GetScenarioDef(*a4, &v75);
      v26 = 253;
      if ( a3 == 2 )
        v26 = 252;
      LODWORD(v74) = v26;
      v27 = std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
              v89,
              a4);
      v28 = Microsoft::Diagnostics::CEscalationEngine::CheckRunPermissions(a5, a2, v27, a3, a5);
      v30 = v28;
      if ( v28 >= 0 )
      {
        v33 = xmmword_18024C518;
        v77 = xmmword_18024C518;
        LOBYTE(v29) = v74;
        v34 = v75;
        CanScenarioEscalateByType = Microsoft::Diagnostics::CScenarioCounterStorage::CanScenarioEscalateByType(
                                      xmmword_18024C518,
                                      v75,
                                      v29);
        if ( !Microsoft::Diagnostics::CScenarioCounterStorage::CanScenarioEscalateByAnyType(v33, v34) )
        {
          v36 = (__int64 *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v34 + 224LL))(v34);
          v37 = *v36;
          v38 = v36[1];
          while ( v37 != v38 )
          {
            v73 = (__int64)*(&xmmword_18024C508 + 1);
            v39 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v75 + 16LL))(v75);
            Microsoft::Diagnostics::CTraceManager::OnNoRemainingEscalations(v73, v40, v39, v37);
            v37 += 8LL;
          }
        }
        if ( CanScenarioEscalateByType )
        {
          TickCount64 = GetTickCount64();
          v43 = v75;
          LOBYTE(v44) = v74;
          LODWORD(v73) = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v75 + 120LL))(
                           v75,
                           v44);
          v82 = (unsigned int)v73;
          LOBYTE(v45) = v74;
          ScenarioLastEscalationCompletionTimeByType = Microsoft::Diagnostics::CScenarioCounterStorage::GetScenarioLastEscalationCompletionTimeByType(
                                                         v77,
                                                         v43,
                                                         v45);
          v47 = TickCount64 - ScenarioLastEscalationCompletionTimeByType;
          if ( v47 < (unsigned int)v73 && ScenarioLastEscalationCompletionTimeByType )
          {
            Microsoft::Diagnostics::CAsimovSyntheticEvent::MakeScenarioSyntheticEvent(
              (__int64)v98,
              L"ScenarioReescalatedTooFast_0",
              0x800000000000LL);
            v84[0] = (__int64)L"ScenarioId";
            v84[1] = 10LL;
            JsonBuilder::AddValue((void **)v99, &v92, 0, (__int64)v100, (char **)v84, 0xFBu, 0x10u, a2);
            v48 = (char *)&GUID_NULL;
            if ( *a4 )
              v48 = (char *)*a4;
            v85[0] = (__int64)L"ScenarioInstanceId";
            v85[1] = 18LL;
            JsonBuilder::AddValue((void **)v99, &v93, 0, (__int64)v100, (char **)v85, 0xFBu, 0x10u, v48);
            v77 = (Microsoft::Diagnostics::CScenarioCounterStorage *)v47;
            v86[0] = (__int64)L"TimeElapsed";
            v86[1] = 11LL;
            JsonBuilder::AddValue((void **)v99, &v94, 0, (__int64)v100, (char **)v86, 0xF6u, 8u, (char *)&v77);
            v87[0] = (__int64)L"MinTimeBetweenEscalationsMs";
            v87[1] = 27LL;
            JsonBuilder::AddValue((void **)v99, &v95, 0, (__int64)v100, (char **)v87, 0xF6u, 8u, (char *)&v82);
            v49 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                    (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v98,
                    1);
            if ( v49 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xB0,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                (const char *)(unsigned int)v49);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
              (const char *)0x87C5100ELL);
            Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v98);
            if ( v76 )
              std::_Ref_count_base::_Decref(v76);
            v51 = (std::_Ref_count_base *)a4[1];
            if ( v51 )
              std::_Ref_count_base::_Decref(v51);
            std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)a7, v50);
            return 2277838862LL;
          }
          else
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)&v80,
              (struct _Mtx_internal_imp_t *)(a1 + 144));
            std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::find(
              a1 + 104,
              &v73,
              a2);
            v74 = *(_QWORD *)(a1 + 104);
            if ( v73 == v74 )
            {
              if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
              {
                LODWORD(v69) = ShouldForceEscalationUpload;
                Template_jjq(v52, &EscalationEngine_Execute, (__int64)a2, *a4, v69);
              }
              ShouldForceEscalationUpload = Microsoft::Diagnostics::CScenarioInst::ShouldForceEscalationUpload((Microsoft::Diagnostics::CScenarioInst *)*a4);
              v56 = std::make_shared<Microsoft::Diagnostics::CEscalationWorkItem,_GUID const &,std::shared_ptr<Microsoft::Diagnostics::CScenarioInst> &,std::vector<std::unique_ptr<Microsoft::Diagnostics::IActionDef const>> const &,std::function<void (long)>,unsigned short const * &,bool &,enum ActionExecutionType &,bool &>(
                      &v90,
                      (int)a2,
                      (int)a4,
                      (int)v78,
                      (__int64)a7,
                      v83,
                      va,
                      v72,
                      (char *)&ShouldForceEscalationUpload);
              v78 = (_QWORD *)*v56;
              v57 = (std::_Ref_count_base *)v56[1];
              v79 = v57;
              *v56 = 0LL;
              v56[1] = 0LL;
              v58 = v91;
              if ( v91 )
                std::_Ref_count_base::_Decref(v91);
              if ( *(_QWORD *)(a1 + 96) )
              {
                v62 = *(_QWORD *)(a1 + 120);
                v63 = std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::CWorkItem> const &>(
                        (__int64)v58,
                        (_QWORD *)v62,
                        *(_QWORD **)(v62 + 8),
                        (__int64 *)&v78);
                if ( 0x7FFFFFFFFFFFFFELL == *(_QWORD *)(a1 + 128) )
                  std::_Xlength_error("list<T> too long");
                ++*(_QWORD *)(a1 + 128);
                *(_QWORD *)(v62 + 8) = v63;
                **((_QWORD **)v63 + 1) = v63;
                v64 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::_Buynode<_GUID const &,std::shared_ptr<Microsoft::Diagnostics::CWorkItem> &>(
                        (_QWORD *)(a1 + 104),
                        a2,
                        (__int64 *)&v78);
                std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>,void *> *>(
                  (__int64 *)(a1 + 104),
                  (__int64)v96,
                  v65,
                  v64 + 32,
                  (__int64)v64);
                SubmitThreadpoolWork(*(PTP_WORK *)(a1 + 96));
                _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 136), 1u);
                if ( v79 )
                  std::_Ref_count_base::_Decref(v79);
                if ( v81 )
                {
                  v67 = _Mtx_unlock(v80);
                  if ( v67 )
                    std::_Throw_C_error(v67);
                }
                if ( v76 )
                  std::_Ref_count_base::_Decref(v76);
                v68 = (std::_Ref_count_base *)a4[1];
                if ( v68 )
                  std::_Ref_count_base::_Decref(v68);
                std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)a7, v66);
                return 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xD0,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                  (const char *)0x8007045BLL);
                if ( v57 )
                  std::_Ref_count_base::_Decref(v57);
                if ( v81 )
                {
                  v60 = _Mtx_unlock(v80);
                  if ( v60 )
                    std::_Throw_C_error(v60);
                }
                if ( v76 )
                  std::_Ref_count_base::_Decref(v76);
                v61 = (std::_Ref_count_base *)a4[1];
                if ( v61 )
                  std::_Ref_count_base::_Decref(v61);
                std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)a7, v59);
                return 2147943515LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xBE,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                (const char *)0x87C5100FLL);
              if ( v81 )
              {
                v54 = _Mtx_unlock(v80);
                if ( v54 )
                  std::_Throw_C_error(v54);
              }
              if ( v76 )
                std::_Ref_count_base::_Decref(v76);
              v55 = (std::_Ref_count_base *)a4[1];
              if ( v55 )
                std::_Ref_count_base::_Decref(v55);
              std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)a7, v53);
              return 2277838863LL;
            }
          }
        }
        else
        {
          if ( v76 )
            std::_Ref_count_base::_Decref(v76);
          v41 = (std::_Ref_count_base *)a4[1];
          if ( v41 )
            std::_Ref_count_base::_Decref(v41);
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)a7, v35);
          return 2277838865LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x81,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
          (const char *)(unsigned int)v28);
        if ( v76 )
          std::_Ref_count_base::_Decref(v76);
        v32 = (std::_Ref_count_base *)a4[1];
        if ( v32 )
          std::_Ref_count_base::_Decref(v32);
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)a7, v31);
        return v30;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)0x80070057LL);
    v25 = (std::_Ref_count_base *)a4[1];
    if ( v25 )
      goto LABEL_18;
    goto LABEL_19;
  }
  if ( a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)0x80070057LL);
    v25 = (std::_Ref_count_base *)a4[1];
    if ( v25 )
LABEL_18:
      std::_Ref_count_base::_Decref(v25);
LABEL_19:
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)a7, v24);
    return 2147942487LL;
  }
  v14 = std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v88,
          a4);
  v15 = Microsoft::Diagnostics::CEscalationEngine::CheckRunPermissions(a5, a2, v14, 0, a5);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xDD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)(unsigned int)v15);
    v18 = (std::_Ref_count_base *)a4[1];
    if ( !v18 )
    {
LABEL_10:
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)a7, v17);
      return v16;
    }
LABEL_9:
    std::_Ref_count_base::_Decref(v18);
    goto LABEL_10;
  }
  Microsoft::Diagnostics::CSetupWorkItem::CSetupWorkItem(v97, a2, a6);
  v19 = Microsoft::Diagnostics::CSetupWorkItem::Execute((Microsoft::Diagnostics::CSetupWorkItem *)v97);
  v16 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xE4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::Diagnostics::CWorkItem::~CWorkItem((Microsoft::Diagnostics::CWorkItem *)v97, v21);
    v18 = (std::_Ref_count_base *)a4[1];
    if ( !v18 )
      goto LABEL_10;
    goto LABEL_9;
  }
  Microsoft::Diagnostics::CWorkItem::~CWorkItem((Microsoft::Diagnostics::CWorkItem *)v97, v20);
  v23 = (std::_Ref_count_base *)a4[1];
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)a7, v22);
  return 0LL;
}
