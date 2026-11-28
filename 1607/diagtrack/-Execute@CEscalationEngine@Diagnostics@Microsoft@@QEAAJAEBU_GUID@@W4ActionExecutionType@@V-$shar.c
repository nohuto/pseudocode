/*
 * XREFs of ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x1800CAC10
 * Callers:
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800AC01C (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7264 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800D7A40 (-Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18002FD24 (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004AEB8 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     Template_jjq @ 0x180088E1C (Template_jjq.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ?ShouldForceEscalationUpload@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800C489C (-ShouldForceEscalationUpload@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$_Buynode@AEBU_GUID@@AEAV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEBU_GUID@@AEAV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x1800CA520 (--$_Buynode@AEBU_GUID@@AEAV-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@-$_Tree_comp_al.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x1800CA5B0 (--$_Buynode@AEBV-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@-$_List_buy@V-$shared_ptr@.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800CA708 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@.c)
 *     ??$make_shared@VCEscalationWorkItem@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@6@V?$function@$$A6AXJ@Z@6@AEAPEBGAEA_NAEAW4ActionExecutionType@@AEA_N@std@@YA?AV?$shared_ptr@VCEscalationWorkItem@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@0@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAPEBGAEA_NAEAW4ActionExecutionType@@5@Z @ 0x1800CA890 (--$make_shared@VCEscalationWorkItem@Diagnostics@Microsoft@@AEBU_GUID@@AEAV-$shared_ptr@VCInFligh.c)
 *     ??1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CA998 (--1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x1800CAB04 (-CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VCIn.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800CB87C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Mic.c)
 *     ??0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800DA1B8 (--0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV-$vector@V-$shared_ptr@VIAction@Dia.c)
 *     ?Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800DA3E0 (-Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?OnNoRemainingEscalations@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@AEBU_GUID@@AEB_K@Z @ 0x1800EF5BC (-OnNoRemainingEscalations@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@AEBU_GUID.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 Microsoft::Diagnostics::CEscalationEngine::Execute(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 *a4,
        unsigned int a5,
        _QWORD *a6,
        __int64 a7,
        __int64 a8,
        ...)
{
  unsigned __int8 v9; // bl
  _OWORD *v10; // rdi
  std::_Ref_count_base *v12; // rcx
  _QWORD *v14; // rax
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
  GUID *v26; // rdx
  __int64 v27; // rdx
  std::_Ref_count_base *v28; // rcx
  __int64 v29; // rdx
  std::_Ref_count_base *v30; // rcx
  int v31; // eax
  _QWORD *v32; // rax
  __int64 v33; // r9
  signed int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rdx
  std::_Ref_count_base *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 *v40; // rax
  __int64 v41; // rbx
  __int64 v42; // rdi
  __int64 v43; // rax
  __int64 v44; // rdx
  std::_Ref_count_base *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rdx
  unsigned int v48; // eax
  __int64 v49; // rdx
  std::_Ref_count_base *v50; // rcx
  unsigned int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // rdx
  std::_Ref_count_base *v54; // rcx
  __int64 *v55; // rax
  std::_Ref_count_base *v56; // rbx
  std::_Ref_count_base *v57; // rcx
  __int64 v58; // rdx
  std::_Ref_count_base *v59; // rcx
  _QWORD *v60; // rbx
  char *v61; // rax
  char *v62; // rax
  __int64 v63; // r8
  __int64 v64; // rdx
  std::_Ref_count_base *v65; // rcx
  __int64 v66; // [rsp+20h] [rbp-1C8h]
  char ShouldForceEscalationUpload; // [rsp+50h] [rbp-198h] BYREF
  char v68; // [rsp+51h] [rbp-197h]
  char v69[8]; // [rsp+58h] [rbp-190h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-188h] BYREF
  int v71; // [rsp+68h] [rbp-180h]
  __int64 *v72; // [rsp+70h] [rbp-178h] BYREF
  std::_Ref_count_base *v73; // [rsp+78h] [rbp-170h]
  _FILETIME v74; // [rsp+80h] [rbp-168h]
  __int64 v75; // [rsp+88h] [rbp-160h] BYREF
  _QWORD *v76; // [rsp+90h] [rbp-158h] BYREF
  std::_Ref_count_base *v77; // [rsp+98h] [rbp-150h]
  __int64 v78; // [rsp+A0h] [rbp-148h] BYREF
  __int64 v79; // [rsp+A8h] [rbp-140h] BYREF
  char v80; // [rsp+B0h] [rbp-138h]
  __int64 *v81; // [rsp+B8h] [rbp-130h]
  __int64 v82; // [rsp+C0h] [rbp-128h]
  __int64 v83; // [rsp+C8h] [rbp-120h]
  __int64 v84; // [rsp+D0h] [rbp-118h] BYREF
  __int64 v85; // [rsp+E0h] [rbp-108h] BYREF
  __int64 v86; // [rsp+F0h] [rbp-F8h] BYREF
  std::_Ref_count_base *v87; // [rsp+F8h] [rbp-F0h]
  _BYTE v88[16]; // [rsp+100h] [rbp-E8h] BYREF
  _BYTE v89[144]; // [rsp+110h] [rbp-D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]
  va_list va; // [rsp+230h] [rbp+48h] BYREF

  va_start(va, a8);
  v83 = -2LL;
  v9 = a3;
  v68 = a3;
  v10 = (_OWORD *)a2;
  v74 = (_FILETIME)a2;
  v69[0] = a3;
  v81 = a4;
  v76 = a6;
  v82 = a7;
  v78 = a8;
  if ( !((__int64)(a6[1] - *a6) >> 4) )
  {
    v12 = (std::_Ref_count_base *)a4[1];
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a7, a2);
    return 0LL;
  }
  if ( (unsigned __int8)(a3 - 1) <= 1u )
  {
    Microsoft::Diagnostics::CScenarioManager::GetScenarioById((__int64)qword_1801CEFA8, (__int64)&v72);
    if ( v72 )
    {
      if ( *a4 )
      {
        v31 = 253;
        if ( v9 == 2 )
          v31 = 252;
        v71 = v31;
        v32 = std::shared_ptr<long>::shared_ptr<long>(&v85, a4);
        LOBYTE(v33) = v9;
        v34 = Microsoft::Diagnostics::CEscalationEngine::CheckRunPermissions(a5, (__int64)v10, (__int64)v32, v33, a5);
        SystemTimeAsFileTime.dwLowDateTime = v34;
        if ( v34 >= 0 )
        {
          LOBYTE(v35) = v71;
          ShouldForceEscalationUpload = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v72 + 136))(v72, v35);
          v38 = *v72;
          LOBYTE(v38) = -1;
          if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, __int64))(*v72 + 136))(v72, v38) )
          {
            v40 = (__int64 *)(*(__int64 (__fastcall **)(__int64 *))(*v72 + 320))(v72);
            v41 = *v40;
            v42 = v40[1];
            while ( v41 != v42 )
            {
              SystemTimeAsFileTime = (_FILETIME)xmmword_1801CEFF0;
              v43 = (*(__int64 (__fastcall **)(__int64 *))(*v72 + 32))(v72);
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))Microsoft::Diagnostics::CTraceManager::OnNoRemainingEscalations)(
                SystemTimeAsFileTime,
                v44,
                v43,
                v41);
              v41 += 8LL;
            }
            v10 = (_OWORD *)v74;
            v9 = v68;
          }
          if ( ShouldForceEscalationUpload )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v74 = SystemTimeAsFileTime;
            LOBYTE(v46) = v71;
            v75 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v72 + 160))(v72, v46);
            LOBYTE(v47) = v71;
            v48 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v72 + 200))(v72, v47);
            if ( *(_QWORD *)&v74 - v75 >= 10000 * (unsigned __int64)v48 )
            {
              v79 = a1 + 144;
              v80 = 0;
              v51 = _Mtx_lock((_Mtx_t)(a1 + 144));
              std::_Check_C_return(v51);
              v80 = 1;
              std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::find(
                a1 + 104,
                &v75,
                v10);
              v74 = *(_FILETIME *)(a1 + 104);
              if ( v75 == v74 )
              {
                if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
                {
                  LODWORD(v66) = v9;
                  Template_jjq(v52, &EscalationEngine_Execute, (__int64)v10, *a4, v66);
                }
                ShouldForceEscalationUpload = Microsoft::Diagnostics::CInFlightScenario::ShouldForceEscalationUpload((Microsoft::Diagnostics::CInFlightScenario *)*a4);
                v55 = std::make_shared<Microsoft::Diagnostics::CEscalationWorkItem,_GUID const &,std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario> &,std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>> const &,std::function<void (long)>,unsigned short const * &,bool &,enum ActionExecutionType &,bool &>(
                        &v86,
                        (int)v10,
                        a4,
                        (int)v76,
                        a7,
                        &v78,
                        va,
                        v69,
                        &ShouldForceEscalationUpload);
                v76 = (_QWORD *)*v55;
                v56 = (std::_Ref_count_base *)v55[1];
                v77 = v56;
                *v55 = 0LL;
                v55[1] = 0LL;
                v57 = v87;
                if ( v87 )
                  std::_Ref_count_base::_Decref(v87);
                if ( *(_QWORD *)(a1 + 96) )
                {
                  v60 = *(_QWORD **)(a1 + 120);
                  v61 = std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::CWorkItem> const &>(
                          (__int64)v57,
                          v60,
                          v60[1],
                          (__int64 *)&v76);
                  if ( 0x7FFFFFFFFFFFFFELL == *(_QWORD *)(a1 + 128) )
                    std::_Xlength_error("list<T> too long");
                  ++*(_QWORD *)(a1 + 128);
                  v60[1] = v61;
                  **((_QWORD **)v61 + 1) = v61;
                  v62 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::_Buynode<_GUID const &,std::shared_ptr<Microsoft::Diagnostics::CWorkItem> &>(
                          (_QWORD *)(a1 + 104),
                          v10,
                          (__int64 *)&v76);
                  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>,void *> *>(
                    (__int64 *)(a1 + 104),
                    (__int64)v88,
                    v63,
                    v62 + 32,
                    (__int64)v62);
                  SubmitThreadpoolWork(*(PTP_WORK *)(a1 + 96));
                  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 136), 1u);
                  if ( v77 )
                    std::_Ref_count_base::_Decref(v77);
                  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v79);
                  if ( v73 )
                    std::_Ref_count_base::_Decref(v73);
                  v65 = (std::_Ref_count_base *)a4[1];
                  if ( v65 )
                    std::_Ref_count_base::_Decref(v65);
                  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a7, v64);
                  return 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xD0,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                    (const char *)0x8007045BLL);
                  if ( v56 )
                    std::_Ref_count_base::_Decref(v56);
                  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v79);
                  if ( v73 )
                    std::_Ref_count_base::_Decref(v73);
                  v59 = (std::_Ref_count_base *)a4[1];
                  if ( v59 )
                    std::_Ref_count_base::_Decref(v59);
                  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a7, v58);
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
                std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v79);
                if ( v73 )
                  std::_Ref_count_base::_Decref(v73);
                v54 = (std::_Ref_count_base *)a4[1];
                if ( v54 )
                  std::_Ref_count_base::_Decref(v54);
                std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a7, v53);
                return 2277838863LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB3,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                (const char *)0x87C5100ELL);
              if ( v73 )
                std::_Ref_count_base::_Decref(v73);
              v50 = (std::_Ref_count_base *)a4[1];
              if ( v50 )
                std::_Ref_count_base::_Decref(v50);
              std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a7, v49);
              return 2277838862LL;
            }
          }
          else
          {
            if ( v73 )
              std::_Ref_count_base::_Decref(v73);
            v45 = (std::_Ref_count_base *)a4[1];
            if ( v45 )
              std::_Ref_count_base::_Decref(v45);
            std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a7, v39);
            return 2277838865LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x93,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
            (const char *)(unsigned int)v34);
          if ( v73 )
            std::_Ref_count_base::_Decref(v73);
          v37 = (std::_Ref_count_base *)a4[1];
          if ( v37 )
            std::_Ref_count_base::_Decref(v37);
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a7, v36);
          return SystemTimeAsFileTime.dwLowDateTime;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x89,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
          (const char *)0x80070057LL);
        if ( v73 )
          std::_Ref_count_base::_Decref(v73);
        v30 = (std::_Ref_count_base *)a4[1];
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a7, v29);
        return 2147942487LL;
      }
    }
    else
    {
      v26 = &GUID_NULL;
      if ( *a4 )
        v26 = (GUID *)*a4;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)v10,
        (__int64)v26,
        v9 != 0 ? 8 : 20,
        0x384u,
        5,
        3,
        (__int64)L"Escalation engine Execute() for scenario failed.");
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x82,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)0x87C51005LL);
      if ( v73 )
        std::_Ref_count_base::_Decref(v73);
      v28 = (std::_Ref_count_base *)a4[1];
      if ( v28 )
        std::_Ref_count_base::_Decref(v28);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a7, v27);
      return 2277838853LL;
    }
  }
  else if ( a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)0x80070057LL);
    v25 = (std::_Ref_count_base *)a4[1];
    if ( v25 )
      std::_Ref_count_base::_Decref(v25);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a7, v24);
    return 2147942487LL;
  }
  else
  {
    v14 = std::shared_ptr<long>::shared_ptr<long>(&v84, a4);
    v15 = Microsoft::Diagnostics::CEscalationEngine::CheckRunPermissions(a5, (__int64)v10, (__int64)v14, 0LL, a5);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v15);
      v18 = (std::_Ref_count_base *)a4[1];
      if ( !v18 )
      {
LABEL_10:
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a7, v17);
        return v16;
      }
LABEL_9:
      std::_Ref_count_base::_Decref(v18);
      goto LABEL_10;
    }
    Microsoft::Diagnostics::CSetupWorkItem::CSetupWorkItem(v89, v10, v76);
    v19 = Microsoft::Diagnostics::CSetupWorkItem::Execute((Microsoft::Diagnostics::CSetupWorkItem *)v89);
    v16 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::Diagnostics::CWorkItem::~CWorkItem((Microsoft::Diagnostics::CWorkItem *)v89, v21);
      v18 = (std::_Ref_count_base *)a4[1];
      if ( !v18 )
        goto LABEL_10;
      goto LABEL_9;
    }
    Microsoft::Diagnostics::CWorkItem::~CWorkItem((Microsoft::Diagnostics::CWorkItem *)v89, v20);
    v23 = (std::_Ref_count_base *)a4[1];
    if ( v23 )
      std::_Ref_count_base::_Decref(v23);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a7, v22);
    return 0LL;
  }
}
