/*
 * XREFs of ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800DDC04
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800A3E94 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioParsingState@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800C8DC8 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenar.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800D8854 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18007A67C (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C12E4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??$_Buynode@AEBU_GUID@@AEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEBU_GUID@@AEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x1800DCF44 (--$_Buynode@AEBU_GUID@@AEAV-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@-$_Tre.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x1800DCFD0 (--$_Buynode@AEBV-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@-$_List_buy@V-$sh.c)
 *     ??$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@5@V?$function@$$A6AXJ@Z@5@AEAW4ActionExecutionType@@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@5@@std@@YA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAW4ActionExecutionType@@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@@Z @ 0x1800DD284 (--$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEAV-$shared_ptr@VScenarioInst@Diagnos.c)
 *     ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x1800DD75C (-CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VScen.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x1800DF0D8 (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x1800DF1AC (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     ?GetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_KAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x1800DFC18 (-GetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_KAEBVISc.c)
 *     ??0SetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@Z @ 0x1800F8BC0 (--0SetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@AEBV-$vector@V-$unique_ptr@$$CB.c)
 *     ?Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800F8C80 (-Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?OnNoRemainingEscalations@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@AEBU_GUID@@AEB_K@Z @ 0x180108178 (-OnNoRemainingEscalations@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@AEBU_GUID@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180156A7C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Mic.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::Execute(
        __int64 a1,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        __int64 *a3,
        unsigned __int8 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  std::_Ref_count_base *v13; // rcx
  std::_Ref_count_base *v14; // rcx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  std::_Ref_count_base *v20; // rcx
  std::_Ref_count_base *v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rdx
  std::_Ref_count_base *v28; // rcx
  std::_Ref_count_base *v29; // rcx
  __int64 v30; // rdx
  std::_Ref_count_base *v31; // rcx
  std::_Ref_count_base *v32; // rcx
  __int64 v33; // rdx
  std::_Ref_count_base *v34; // rcx
  std::_Ref_count_base *v35; // rcx
  __int64 v36; // rdx
  std::_Ref_count_base *v37; // rcx
  std::_Ref_count_base *v38; // rcx
  __int64 v39; // rdx
  Microsoft::Diagnostics::ScenarioCounterStorage *v40; // rcx
  std::_Ref_count_base *v41; // rcx
  std::_Ref_count_base *v42; // rcx
  __int64 v43; // rax
  int v44; // eax
  __int64 v45; // r8
  __int64 v46; // rdx
  std::_Ref_count_base *v47; // rcx
  std::_Ref_count_base *v48; // rcx
  __int64 v49; // rdx
  __int64 *v50; // rax
  __int64 v51; // rbx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rdx
  std::_Ref_count_base *v55; // rcx
  std::_Ref_count_base *v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 ScenarioLastEscalationTimeByType; // rax
  GUID *v60; // rax
  int v61; // eax
  __int64 v62; // rdx
  std::_Ref_count_base *v63; // rcx
  std::_Ref_count_base *v64; // rcx
  __int64 ***v65; // r14
  GUID *v66; // rax
  int v67; // eax
  __int64 v68; // rdx
  int v69; // eax
  std::_Ref_count_base *v70; // rcx
  std::_Ref_count_base *v71; // rcx
  const struct _TlgProvider_t *v72; // rcx
  const GUID *v73; // r8
  const GUID *v74; // r9
  __int64 v75; // rcx
  __int64 v76; // rdx
  int v77; // eax
  std::_Ref_count_base *v78; // rcx
  std::_Ref_count_base *v79; // rcx
  char *v80; // rdx
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // r8
  __int64 v84; // rdx
  int v85; // eax
  std::_Ref_count_base *v86; // rcx
  std::_Ref_count_base *v87; // rcx
  int cData; // [rsp+20h] [rbp-6A8h]
  char v89; // [rsp+40h] [rbp-688h]
  char CanScenarioEscalateByType; // [rsp+42h] [rbp-686h]
  int v92; // [rsp+48h] [rbp-680h] BYREF
  __int64 v93; // [rsp+50h] [rbp-678h] BYREF
  Microsoft::Diagnostics::ScenarioCounterStorage *TickCount64; // [rsp+58h] [rbp-670h]
  Microsoft::Diagnostics::ScenarioCounterStorage *v95; // [rsp+60h] [rbp-668h] BYREF
  _OWORD *v96[2]; // [rsp+68h] [rbp-660h] BYREF
  Microsoft::Diagnostics::ScenarioCounterStorage *v97; // [rsp+78h] [rbp-650h] BYREF
  __int64 v98; // [rsp+80h] [rbp-648h] BYREF
  _Mtx_t v99; // [rsp+88h] [rbp-640h] BYREF
  char v100; // [rsp+90h] [rbp-638h]
  _QWORD v101[2]; // [rsp+98h] [rbp-630h] BYREF
  __int64 v102; // [rsp+A8h] [rbp-620h] BYREF
  std::_Ref_count_base *v103; // [rsp+B0h] [rbp-618h]
  __int64 *v104; // [rsp+B8h] [rbp-610h]
  __int64 v105; // [rsp+C0h] [rbp-608h]
  __int64 v106; // [rsp+C8h] [rbp-600h]
  int v107[2]; // [rsp+D0h] [rbp-5F8h] BYREF
  __int64 v108; // [rsp+D8h] [rbp-5F0h]
  _QWORD v109[2]; // [rsp+E0h] [rbp-5E8h] BYREF
  int v110[2]; // [rsp+F0h] [rbp-5D8h] BYREF
  __int64 v111; // [rsp+F8h] [rbp-5D0h]
  _QWORD v112[3]; // [rsp+100h] [rbp-5C8h] BYREF
  __int64 v113; // [rsp+118h] [rbp-5B0h] BYREF
  __int64 v114; // [rsp+128h] [rbp-5A0h] BYREF
  char v115; // [rsp+138h] [rbp-590h] BYREF
  char v116; // [rsp+148h] [rbp-580h] BYREF
  char v117; // [rsp+158h] [rbp-570h] BYREF
  char v118; // [rsp+168h] [rbp-560h] BYREF
  char v119; // [rsp+178h] [rbp-550h] BYREF
  char v120; // [rsp+188h] [rbp-540h] BYREF
  char v121[24]; // [rsp+198h] [rbp-530h] BYREF
  _QWORD v122[3]; // [rsp+1B0h] [rbp-518h] BYREF
  _BYTE v123[72]; // [rsp+1C8h] [rbp-500h] BYREF
  char v124[8]; // [rsp+210h] [rbp-4B8h] BYREF
  _BYTE v125[317]; // [rsp+218h] [rbp-4B0h] BYREF
  char v126; // [rsp+355h] [rbp-373h]
  _BYTE v127[16]; // [rsp+410h] [rbp-2B8h] BYREF
  char v128[8]; // [rsp+420h] [rbp-2A8h] BYREF
  _BYTE v129[317]; // [rsp+428h] [rbp-2A0h] BYREF
  char v130; // [rsp+565h] [rbp-163h]
  _BYTE v131[16]; // [rsp+620h] [rbp-A8h] BYREF
  char pData[32]; // [rsp+630h] [rbp-98h] BYREF
  _OWORD *v133; // [rsp+650h] [rbp-78h]
  __int64 v134; // [rsp+658h] [rbp-70h]
  __int64 v135; // [rsp+660h] [rbp-68h]
  __int64 v136; // [rsp+668h] [rbp-60h]
  __int64 *v137; // [rsp+670h] [rbp-58h]
  __int64 v138; // [rsp+678h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+6C8h] [rbp+0h]

  v112[2] = -2LL;
  v10 = a1;
  v101[0] = a1;
  v104 = a3;
  LOBYTE(v92) = a4;
  v105 = a6;
  v106 = a7;
  v96[0] = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
  if ( (unsigned __int8)(a4 - 1) <= 1u )
  {
    if ( *a3 )
    {
      v40 = (Microsoft::Diagnostics::ScenarioCounterStorage *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 152LL))(a2);
      v95 = v40;
      v89 = -3;
      if ( a4 == 2 )
      {
        v40 = (Microsoft::Diagnostics::ScenarioCounterStorage *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 160LL))(a2);
        v95 = v40;
        v89 = -4;
      }
      if ( *((_QWORD *)v40 + 1) - *(_QWORD *)v40 >= 8uLL )
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          &v114,
          a3);
        v44 = Microsoft::Diagnostics::EscalationEngine::CheckRunPermissions(a5, (__int64)v96[0], v43, a4, a5);
        LODWORD(v93) = v44;
        if ( v44 >= 0 )
        {
          v97 = xmmword_18026EAE8;
          LOBYTE(v45) = v89;
          CanScenarioEscalateByType = Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByType(
                                        xmmword_18026EAE8,
                                        a2,
                                        v45);
          if ( !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(v97, a2) )
          {
            v50 = (__int64 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 248LL))(a2);
            v51 = *v50;
            v52 = v50[1];
            v93 = v52;
            while ( v51 != v52 )
            {
              TickCount64 = *(&xmmword_18026EAD8 + 1);
              v53 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
              Microsoft::Diagnostics::TraceManager::OnNoRemainingEscalations(TickCount64, v54, v53, v51);
              v51 += 8LL;
              v52 = v93;
            }
            v10 = v101[0];
          }
          if ( CanScenarioEscalateByType )
          {
            TickCount64 = (Microsoft::Diagnostics::ScenarioCounterStorage *)GetTickCount64();
            v57 = *(_QWORD *)a2;
            LOBYTE(v57) = v89;
            LODWORD(v93) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)a2 + 120LL))(
                             a2,
                             v57);
            v98 = (unsigned int)v93;
            LOBYTE(v58) = v89;
            ScenarioLastEscalationTimeByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioLastEscalationTimeByType(
                                                 v97,
                                                 a2,
                                                 v58);
            TickCount64 = (Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)TickCount64
                                                                           - ScenarioLastEscalationTimeByType);
            if ( (unsigned __int64)TickCount64 < (unsigned int)v93 && ScenarioLastEscalationTimeByType )
            {
              LOBYTE(cData) = 0;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                v124,
                L"ScenarioReescalatedTooFast_0",
                0x800000000000LL,
                0LL,
                cData,
                0,
                1);
              v126 |= 0x10u;
              v101[0] = L"ScenarioId";
              v101[1] = 10LL;
              JsonBuilder::AddValue(
                (unsigned int)v125,
                (unsigned int)&v115,
                0,
                (unsigned int)v127,
                (__int64)v101,
                251,
                16,
                (__int64)v96[0]);
              v60 = &GUID_NULL;
              if ( *a3 )
                v60 = (GUID *)*a3;
              v96[0] = L"ScenarioInstanceId";
              v96[1] = (_OWORD *)18;
              JsonBuilder::AddValue(
                (unsigned int)v125,
                (unsigned int)&v116,
                0,
                (unsigned int)v127,
                (__int64)v96,
                251,
                16,
                (__int64)v60);
              v95 = TickCount64;
              v109[0] = L"TimeElapsed";
              v109[1] = 11LL;
              JsonBuilder::AddValue(
                (unsigned int)v125,
                (unsigned int)&v117,
                0,
                (unsigned int)v127,
                (__int64)v109,
                246,
                8,
                (__int64)&v95);
              *(_QWORD *)v110 = L"MinTimeBetweenEscalationsMs";
              v111 = 27LL;
              JsonBuilder::AddValue(
                (unsigned int)v125,
                (unsigned int)&v118,
                0,
                (unsigned int)v127,
                (__int64)v110,
                246,
                8,
                (__int64)&v98);
              v61 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v124,
                      1);
              if ( v61 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  159LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                  (const char *)(unsigned int)v61);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xA2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                (const char *)0x87C5100ELL);
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v124);
              v63 = (std::_Ref_count_base *)a3[1];
              if ( v63 )
                std::_Ref_count_base::_Decref(v63);
              std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a6, v62);
              v64 = *(std::_Ref_count_base **)(a7 + 8);
              if ( v64 )
                std::_Ref_count_base::_Decref(v64);
              return 2277838862LL;
            }
            else
            {
              std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
                (__int64)&v99,
                (struct _Mtx_internal_imp_t *)(v10 + 144));
              v65 = (__int64 ***)(v10 + 104);
              std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::find(
                v10 + 104,
                &v97,
                v96[0]);
              TickCount64 = *(Microsoft::Diagnostics::ScenarioCounterStorage **)(v10 + 104);
              if ( v97 == TickCount64 )
              {
                if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000004uLL) )
                {
                  v133 = v96[0];
                  v134 = 16LL;
                  v135 = *a3;
                  v136 = 16LL;
                  LODWORD(v93) = a4;
                  v137 = &v93;
                  v138 = 4LL;
                  TlgWrite(v72, &unk_1801E667C, v73, v74, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
                  v10 = v101[0];
                }
                std::make_shared<Microsoft::Diagnostics::EscalationWorkItem,std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> &,std::vector<std::unique_ptr<Microsoft::Diagnostics::IActionDef const>> const &,std::function<void (long)>,enum ActionExecutionType &,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItemOverrides> &>(
                  &v102,
                  (__int64)a3,
                  (__int64)v95,
                  a6,
                  (char *)&v92,
                  a7);
                if ( *(_QWORD *)(v10 + 96) )
                {
                  v95 = *(Microsoft::Diagnostics::ScenarioCounterStorage **)(v10 + 120);
                  v80 = std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem> const &>(
                          v75,
                          v95,
                          *((_QWORD **)v95 + 1),
                          &v102);
                  v81 = *(_QWORD *)(v10 + 128);
                  if ( 0x7FFFFFFFFFFFFFELL == v81 )
                    std::_Xlength_error("list<T> too long");
                  *(_QWORD *)(v10 + 128) = v81 + 1;
                  *((_QWORD *)v95 + 1) = v80;
                  **((_QWORD **)v80 + 1) = v80;
                  v82 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::_Buynode<_GUID const &,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem> &>(
                          (__int64)v65,
                          v96[0],
                          &v102);
                  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *> *>(
                    v65,
                    (__int64)v121,
                    v83,
                    (const void *)(v82 + 32),
                    v82);
                  SubmitThreadpoolWork(*(PTP_WORK *)(v10 + 96));
                  _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 136), 1u);
                  if ( v103 )
                    std::_Ref_count_base::_Decref(v103);
                  if ( v100 )
                  {
                    v85 = _Mtx_unlock(v99);
                    if ( v85 )
                      std::_Throw_C_error(v85);
                  }
                  v86 = (std::_Ref_count_base *)a3[1];
                  if ( v86 )
                    std::_Ref_count_base::_Decref(v86);
                  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a6, v84);
                  v87 = *(std::_Ref_count_base **)(a7 + 8);
                  if ( v87 )
                    std::_Ref_count_base::_Decref(v87);
                  return 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xC8,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                    (const char *)0x8007045BLL);
                  if ( v103 )
                    std::_Ref_count_base::_Decref(v103);
                  if ( v100 )
                  {
                    v77 = _Mtx_unlock(v99);
                    if ( v77 )
                      std::_Throw_C_error(v77);
                  }
                  v78 = (std::_Ref_count_base *)a3[1];
                  if ( v78 )
                    std::_Ref_count_base::_Decref(v78);
                  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a6, v76);
                  v79 = *(std::_Ref_count_base **)(a7 + 8);
                  if ( v79 )
                    std::_Ref_count_base::_Decref(v79);
                  return 2147943515LL;
                }
              }
              else
              {
                LOBYTE(cData) = 0;
                Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                  v128,
                  L"ScenarioEscalationAlreadyRunning_0",
                  0x800000000000LL,
                  0LL,
                  cData,
                  0,
                  1);
                v130 |= 0x10u;
                v112[0] = L"ScenarioId";
                v112[1] = 10LL;
                JsonBuilder::AddValue(
                  (unsigned int)v129,
                  (unsigned int)&v119,
                  0,
                  (unsigned int)v131,
                  (__int64)v112,
                  251,
                  16,
                  (__int64)v96[0]);
                v66 = &GUID_NULL;
                if ( *a3 )
                  v66 = (GUID *)*a3;
                *(_QWORD *)v107 = L"ScenarioInstanceId";
                v108 = 18LL;
                JsonBuilder::AddValue(
                  (unsigned int)v129,
                  (unsigned int)&v120,
                  0,
                  (unsigned int)v131,
                  (__int64)v107,
                  251,
                  16,
                  (__int64)v66);
                v67 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                        (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v128,
                        1);
                if ( v67 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    178LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                    (const char *)(unsigned int)v67);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xB5,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                  (const char *)0x87C5100FLL);
                Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v128);
                if ( v100 )
                {
                  v69 = _Mtx_unlock(v99);
                  if ( v69 )
                    std::_Throw_C_error(v69);
                }
                v70 = (std::_Ref_count_base *)a3[1];
                if ( v70 )
                  std::_Ref_count_base::_Decref(v70);
                std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a6, v68);
                v71 = *(std::_Ref_count_base **)(a7 + 8);
                if ( v71 )
                  std::_Ref_count_base::_Decref(v71);
                return 2277838863LL;
              }
            }
          }
          else
          {
            v55 = (std::_Ref_count_base *)a3[1];
            if ( v55 )
              std::_Ref_count_base::_Decref(v55);
            std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a6, v49);
            v56 = *(std::_Ref_count_base **)(a7 + 8);
            if ( v56 )
              std::_Ref_count_base::_Decref(v56);
            return 2277838865LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x71,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
            (const char *)(unsigned int)v44);
          v47 = (std::_Ref_count_base *)a3[1];
          if ( v47 )
            std::_Ref_count_base::_Decref(v47);
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a6, v46);
          v48 = *(std::_Ref_count_base **)(a7 + 8);
          if ( v48 )
            std::_Ref_count_base::_Decref(v48);
          return (unsigned int)v93;
        }
      }
      else
      {
        v41 = (std::_Ref_count_base *)a3[1];
        if ( v41 )
          std::_Ref_count_base::_Decref(v41);
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a6, v39);
        v42 = *(std::_Ref_count_base **)(a7 + 8);
        if ( v42 )
          std::_Ref_count_base::_Decref(v42);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)0x80070057LL);
      v37 = (std::_Ref_count_base *)a3[1];
      if ( v37 )
        std::_Ref_count_base::_Decref(v37);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a6, v36);
      v38 = *(std::_Ref_count_base **)(a7 + 8);
      if ( v38 )
        std::_Ref_count_base::_Decref(v38);
      return 2147942487LL;
    }
  }
  else if ( a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)0x80070057LL);
    v34 = (std::_Ref_count_base *)a3[1];
    if ( v34 )
      std::_Ref_count_base::_Decref(v34);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a6, v33);
    v35 = *(std::_Ref_count_base **)(a7 + 8);
    if ( v35 )
      std::_Ref_count_base::_Decref(v35);
    return 2147942487LL;
  }
  else
  {
    v11 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 168LL))(a2);
    if ( v11[1] - *v11 >= 8uLL )
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        &v113,
        a3);
      v17 = Microsoft::Diagnostics::EscalationEngine::CheckRunPermissions(a5, (__int64)v96[0], v16, 0, a5);
      v18 = v17;
      if ( v17 >= 0 )
      {
        v22 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 168LL))(a2);
        Microsoft::Diagnostics::SetupWorkItem::SetupWorkItem(v122, a2, v22);
        v23 = Microsoft::Diagnostics::SetupWorkItem::Execute((Microsoft::Diagnostics::SetupWorkItem *)v122);
        v25 = v23;
        if ( v23 >= 0 )
        {
          v122[0] = &Microsoft::Diagnostics::WorkItem::`vftable';
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v123, v24);
          v31 = (std::_Ref_count_base *)a3[1];
          if ( v31 )
            std::_Ref_count_base::_Decref(v31);
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a6, v30);
          v32 = *(std::_Ref_count_base **)(a7 + 8);
          if ( v32 )
            std::_Ref_count_base::_Decref(v32);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xE2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
            (const char *)(unsigned int)v23);
          v122[0] = &Microsoft::Diagnostics::WorkItem::`vftable';
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v123, v26);
          v28 = (std::_Ref_count_base *)a3[1];
          if ( v28 )
            std::_Ref_count_base::_Decref(v28);
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a6, v27);
          v29 = *(std::_Ref_count_base **)(a7 + 8);
          if ( v29 )
            std::_Ref_count_base::_Decref(v29);
          return v25;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xDB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
          (const char *)(unsigned int)v17);
        v20 = (std::_Ref_count_base *)a3[1];
        if ( v20 )
          std::_Ref_count_base::_Decref(v20);
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a6, v19);
        v21 = *(std::_Ref_count_base **)(a7 + 8);
        if ( v21 )
          std::_Ref_count_base::_Decref(v21);
        return v18;
      }
    }
    else
    {
      v13 = (std::_Ref_count_base *)a3[1];
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a6, v12);
      v14 = *(std::_Ref_count_base **)(a7 + 8);
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      return 0LL;
    }
  }
}
