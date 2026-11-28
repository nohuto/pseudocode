/*
 * XREFs of ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800408E0
 * Callers:
 *     ?GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x180003B10 (-GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180009100 (-UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA.c)
 *     ?IsCategorySampledIn@CSentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z @ 0x18000DE34 (-IsCategorySampledIn@CSentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z.c)
 *     ??_ECETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180025CB0 (--_ECETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CETWTriggerInst::CETWTriggerInst_::_1_::dtor$0 @ 0x18008D0A9 (_Microsoft--Diagnostics--CETWTriggerInst--CETWTriggerInst_--_1_--dtor$0.c)
 *     _std::make_shared_Microsoft::Diagnostics::CETWTriggerInst__::_1_::dtor$4 @ 0x18008D4E2 (_std--make_shared_Microsoft--Diagnostics--CETWTriggerInst__--_1_--dtor$4.c)
 *     ??1CETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C979C (--1CETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 *     ??_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180157230 (--_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CTimeTriggerInst::CTimeTriggerInst_::_1_::dtor$0 @ 0x18015DA59 (_Microsoft--Diagnostics--CTimeTriggerInst--CTimeTriggerInst_--_1_--dtor$0.c)
 *     ??_GCTimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18015DB00 (--_GCTimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7C4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180069628 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DDB14 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostic.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DDBE0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ?ReportUploadEvent@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x1800E133C (-ReportUploadEvent@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerIns.c)
 */

// Hidden C++ exception states: #wind=21
void __fastcall Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(Microsoft::Diagnostics::ITriggerInst *this)
{
  Microsoft::Diagnostics::CUsageAnalyzer *v2; // rbp
  __int64 v3; // r15
  struct _Mtx_internal_imp_t *v4; // rsi
  int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rsi
  int v12; // eax
  void *v13; // rcx
  unsigned __int64 v14; // rdx
  std::_Ref_count_base *v15; // rcx
  std::_Ref_count_base *v16; // rcx
  volatile signed __int32 *v17; // rdi
  volatile signed __int32 *v18; // rdi
  unsigned __int64 v19; // rax
  char *v20; // rcx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  char *v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rdx
  volatile signed __int32 *v26; // rdi
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rdx
  void *v29; // rbx
  HANDLE ProcessHeap; // rax
  char *v31; // rax
  unsigned __int64 v32; // rcx
  char *v33; // rax
  unsigned __int64 v34; // rcx
  __int64 v35; // [rsp+28h] [rbp-60h]
  __int64 v36; // [rsp+38h] [rbp-50h]

  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerInst::`vftable';
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C568, 0LL, 0LL) )
  {
    v2 = xmmword_18024C568;
    v3 = (__int64)(*((_QWORD *)this + 55) - *((_QWORD *)this + 54)) >> 4;
    v4 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)xmmword_18024C568 + 168);
    v5 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)xmmword_18024C568 + 168));
    if ( v5 )
      std::_Throw_C_error(v5);
    v6 = *((_QWORD *)this + 54);
    v7 = *((_QWORD *)this + 55);
    while ( v6 != v7 )
    {
      std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>((_DWORD)v2 + 280);
      Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters::ReportUploadEvent(
        (Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *)(v35 + 44),
        this,
        v3);
      v6 += 16LL;
    }
    v8 = _Mtx_unlock(v4);
    if ( v8 )
      std::_Throw_C_error(v8);
    if ( *((_BYTE *)v2 + 304) )
    {
      v9 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)v2 + 576));
      if ( v9 )
        std::_Throw_C_error(v9);
      v10 = *((_QWORD *)this + 54);
      v11 = *((_QWORD *)this + 55);
      while ( v10 != v11 )
      {
        std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>((_DWORD)v2 + 680);
        Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters::ReportUploadEvent(
          (Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *)(v36 + 44),
          this,
          v3);
        v10 += 16LL;
      }
      v12 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)v2 + 576));
      if ( v12 )
        std::_Throw_C_error(v12);
    }
  }
  v13 = (void *)*((_QWORD *)this + 54);
  if ( v13 )
  {
    std::_Deallocate(v13, (__int64)(*((_QWORD *)this + 56) - (_QWORD)v13) >> 4, 0x10uLL);
    *((_QWORD *)this + 54) = 0LL;
    *((_QWORD *)this + 55) = 0LL;
    *((_QWORD *)this + 56) = 0LL;
  }
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char *)this + 408);
  v14 = *((_QWORD *)this + 50);
  if ( v14 >= 0x10 )
    std::_Deallocate(*((void **)this + 47), v14 + 1, 1uLL);
  v15 = (std::_Ref_count_base *)*((_QWORD *)this + 46);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  v16 = (std::_Ref_count_base *)*((_QWORD *)this + 44);
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 42);
  if ( v17 && _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v17);
  }
  v18 = (volatile signed __int32 *)*((_QWORD *)this + 40);
  if ( v18 && _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v18);
  }
  v19 = *((_QWORD *)this + 32);
  if ( v19 >= 8 )
  {
    v20 = (char *)*((_QWORD *)this + 29);
    v21 = v19 + 1;
    if ( v21 > 0x7FFFFFFFFFFFFFFFLL )
    {
      _o__invalid_parameter_noinfo_noreturn(v20);
      JUMPOUT(0x1800B2BDALL);
    }
    if ( 2 * v21 >= 0x1000 )
    {
      if ( ((unsigned __int8)v20 & 0x1F) != 0 )
      {
        _o__invalid_parameter_noinfo_noreturn(v20);
        JUMPOUT(0x1800B2BE6LL);
      }
      v31 = (char *)*((_QWORD *)v20 - 1);
      if ( v31 >= v20 )
      {
        _o__invalid_parameter_noinfo_noreturn(v20);
        JUMPOUT(0x1800B2BF6LL);
      }
      v32 = v20 - v31;
      if ( v32 < 8 )
      {
        _o__invalid_parameter_noinfo_noreturn(v32);
        JUMPOUT(0x1800B2C06LL);
      }
      if ( v32 > 0x27 )
      {
        _o__invalid_parameter_noinfo_noreturn(v32);
        JUMPOUT(0x1800B2C13LL);
      }
      v20 = v31;
    }
    operator delete(v20);
  }
  v22 = *((_QWORD *)this + 27);
  if ( v22 >= 8 )
  {
    v23 = (char *)*((_QWORD *)this + 24);
    v24 = v22 + 1;
    if ( v24 > 0x7FFFFFFFFFFFFFFFLL )
    {
      _o__invalid_parameter_noinfo_noreturn(v23);
      JUMPOUT(0x1800B2C22LL);
    }
    if ( 2 * v24 >= 0x1000 )
    {
      if ( ((unsigned __int8)v23 & 0x1F) != 0 )
      {
        _o__invalid_parameter_noinfo_noreturn(v23);
        JUMPOUT(0x1800B2C2ELL);
      }
      v33 = (char *)*((_QWORD *)v23 - 1);
      if ( v33 >= v23 )
      {
        _o__invalid_parameter_noinfo_noreturn(v23);
        JUMPOUT(0x1800B2C3ELL);
      }
      v34 = v23 - v33;
      if ( v34 < 8 )
      {
        _o__invalid_parameter_noinfo_noreturn(v34);
        JUMPOUT(0x1800B2C4ELL);
      }
      if ( v34 > 0x27 )
      {
        _o__invalid_parameter_noinfo_noreturn(v34);
        JUMPOUT(0x1800B2C5BLL);
      }
      v23 = v33;
    }
    operator delete(v23);
  }
  v25 = *((_QWORD *)this + 23);
  if ( v25 >= 8 )
    std::_Deallocate(*((void **)this + 20), v25 + 1, 2uLL);
  v26 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v26 && _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v26)(v26);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v26);
  }
  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  v27 = *((_QWORD *)this + 13);
  if ( v27 >= 8 )
    std::_Deallocate(*((void **)this + 10), v27 + 1, 2uLL);
  v28 = *((_QWORD *)this + 8);
  if ( v28 >= 8 )
    std::_Deallocate(*((void **)this + 5), v28 + 1, 2uLL);
  v29 = (void *)*((_QWORD *)this + 1);
  if ( v29 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v29);
  }
}
