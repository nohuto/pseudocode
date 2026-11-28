/*
 * XREFs of ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F7290
 * Callers:
 *     ?TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800F7960 (-TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEA.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?4VETWForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800B0E74 (--$-4VETWForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F7584 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180131078 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x1801343E8 (-GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013445C (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::ProcessTimeTriggers(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  Microsoft::Diagnostics::TimeTriggerInst **v4; // rbx
  __int64 *v5; // r15
  __int64 v6; // r8
  Microsoft::Diagnostics::TimeTriggerInst *v7; // rdx
  __int64 *v8; // r12
  __int64 *i; // rdi
  std::_Ref_count_base *v10; // rcx
  Microsoft::Diagnostics::TimeTriggerInst *v11; // r14
  __int64 v12; // rax
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  std::_Ref_count_base *v15; // rdi
  char v16; // r14
  const GUID *v17; // r8
  const GUID *v18; // r9
  int v19; // eax
  unsigned int v20; // [rsp+38h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C8h] BYREF
  _FILETIME SystemTimeAsFileTime_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v23[2]; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::TimeTriggerInst *v24; // [rsp+60h] [rbp-A8h] BYREF
  std::_Ref_count_base *v25; // [rsp+68h] [rbp-A0h]
  _Mtx_t v26; // [rsp+70h] [rbp-98h] BYREF
  __int64 v27; // [rsp+78h] [rbp-90h]
  __int64 v28; // [rsp+80h] [rbp-88h]
  Microsoft::Diagnostics::TimeTriggerInst **v29; // [rsp+88h] [rbp-80h]
  _BYTE v30[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v31[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v32[16]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v34[32]; // [rsp+100h] [rbp-8h] BYREF

  v28 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v26,
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E706C, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v4 = (Microsoft::Diagnostics::TimeTriggerInst **)*((_QWORD *)this + 11);
  v5 = (__int64 *)(v4 + 2);
  while ( 1 )
  {
    v29 = (Microsoft::Diagnostics::TimeTriggerInst **)*((_QWORD *)this + 12);
    if ( v4 == v29 )
      break;
    v20 = -1;
    Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(*v4, &v20, v23);
    if ( v20 )
    {
      v4 += 2;
      v5 += 2;
    }
    else
    {
      *(_OWORD *)&SystemTimeAsFileTime_8[0].dwLowDateTime = 0LL;
      v6 = *(v5 - 1);
      v7 = *v4;
      if ( v6 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(SystemTimeAsFileTime_8, v7);
      v8 = (__int64 *)*((_QWORD *)this + 12);
      for ( i = v5; i != v8; i += 2 )
        std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(
          (__int64 *)((char *)i + (char *)v4 - (char *)v5),
          i);
      v10 = *(std::_Ref_count_base **)(*((_QWORD *)this + 12) - 8LL);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      *((_QWORD *)this + 12) -= 16LL;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v11 = (Microsoft::Diagnostics::TimeTriggerInst *)SystemTimeAsFileTime_8[0];
      *(_FILETIME *)(*(_QWORD *)SystemTimeAsFileTime_8 + 32LL) = SystemTimeAsFileTime;
      Microsoft::Diagnostics::TimeTriggerInst::InitializeJsonState(v11);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
      {
        v12 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::TimeTriggerInst *, _BYTE *))(*(_QWORD *)v11 + 64LL))(
                v11,
                v30);
        if ( *(_QWORD *)(v12 + 24) >= 8uLL )
          v12 = *(_QWORD *)v12;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, (LPCWSTR)v12);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E6F94, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)v31);
        std::wstring::_Tidy_deallocate((__int64)v30);
      }
      v15 = (std::_Ref_count_base *)SystemTimeAsFileTime_8[1];
      if ( SystemTimeAsFileTime_8[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&SystemTimeAsFileTime_8[1] + 8LL));
        v15 = (std::_Ref_count_base *)SystemTimeAsFileTime_8[1];
        v11 = (Microsoft::Diagnostics::TimeTriggerInst *)SystemTimeAsFileTime_8[0];
      }
      v25 = v15;
      v24 = v11;
      v16 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger(xmmword_18026EAA8 + 104, &v24);
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      if ( !v16 && hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E6F52, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)v34);
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
    }
  }
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  if ( (_BYTE)v27 )
  {
    v19 = _Mtx_unlock(v26);
    if ( v19 )
      std::_Throw_C_error(v19);
  }
}
