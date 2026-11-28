/*
 * XREFs of ?ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012D9DC
 * Callers:
 *     ?TimerCallback@CTimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18012E0C0 (-TimerCallback@CTimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPE.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800291B8 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CA84C (--4-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800CA884 (--0-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180112A3C (-_Reset0@-$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagno.c)
 *     ?RecalculateNextWakeup@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012DCB8 (-RecalculateNextWakeup@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimeToWakeup@CTimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x18015DBB8 (-GetTimeToWakeup@CTimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 *     ?InitializeJsonState@CTimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015DC2C (-InitializeJsonState@CTimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CTimeTriggerScheduler::ProcessTimeTriggers(
        Microsoft::Diagnostics::CTimeTriggerScheduler *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  Microsoft::Diagnostics::CTimeTriggerInst **v5; // rbx
  __int64 *v6; // r15
  __int64 v7; // r8
  Microsoft::Diagnostics::CTimeTriggerInst *v8; // rdx
  __int64 *v9; // r12
  __int64 *i; // rsi
  std::_Ref_count_base *v11; // rcx
  Microsoft::Diagnostics::CTimeTriggerInst *v12; // rsi
  __int64 v13; // rax
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  Microsoft::Diagnostics::CETWTriggerInst **v16; // rax
  char v17; // si
  const struct _TlgProvider_t *v18; // rcx
  const GUID *v19; // r8
  const GUID *v20; // r9
  int v21; // eax
  unsigned int v22; // [rsp+38h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C8h] BYREF
  _FILETIME SystemTimeAsFileTime_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v25[2]; // [rsp+58h] [rbp-B0h] BYREF
  _Mtx_t v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h]
  __int64 v28; // [rsp+70h] [rbp-98h]
  Microsoft::Diagnostics::CTimeTriggerInst **v29; // [rsp+78h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-88h] BYREF
  std::_Ref_count_base *v31; // [rsp+88h] [rbp-80h]
  _BYTE v32[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v33[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v34[16]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v36[32]; // [rsp+100h] [rbp-8h] BYREF

  v28 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v26,
    (Microsoft::Diagnostics::CTimeTriggerScheduler *)((char *)this + 8));
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100008uLL) )
    TlgWrite(v2, &unk_1801D004D, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v5 = (Microsoft::Diagnostics::CTimeTriggerInst **)*((_QWORD *)this + 11);
  v6 = (__int64 *)(v5 + 2);
  while ( 1 )
  {
    v29 = (Microsoft::Diagnostics::CTimeTriggerInst **)*((_QWORD *)this + 12);
    if ( v5 == v29 )
      break;
    v22 = -1;
    Microsoft::Diagnostics::CTimeTriggerInst::GetTimeToWakeup(*v5, &v22, v25);
    if ( v22 )
    {
      v5 += 2;
      v6 += 2;
    }
    else
    {
      *(_OWORD *)&SystemTimeAsFileTime_8[0].dwLowDateTime = 0LL;
      v7 = *(v6 - 1);
      v8 = *v5;
      if ( v7 )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef const>::_Reset0(SystemTimeAsFileTime_8, (__int64)v8, v7);
      v9 = (__int64 *)*((_QWORD *)this + 12);
      for ( i = v6; i != v9; i += 2 )
        std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>::operator=(
          (__int64 *)((char *)i + (char *)v5 - (char *)v6),
          i);
      v11 = *(std::_Ref_count_base **)(*((_QWORD *)this + 12) - 8LL);
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      *((_QWORD *)this + 12) -= 16LL;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v12 = (Microsoft::Diagnostics::CTimeTriggerInst *)SystemTimeAsFileTime_8[0];
      *(_FILETIME *)(*(_QWORD *)SystemTimeAsFileTime_8 + 24LL) = SystemTimeAsFileTime;
      Microsoft::Diagnostics::CTimeTriggerInst::InitializeJsonState(v12);
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100008uLL) )
      {
        v13 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CTimeTriggerInst *, _BYTE *))(*(_QWORD *)v12 + 168LL))(
                v12,
                v32);
        if ( *(_QWORD *)(v13 + 24) >= 8uLL )
          v13 = *(_QWORD *)v13;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, (LPCWSTR)v13);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CFF75, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)v33);
        std::wstring::_Tidy_deallocate_only((__int64)v32);
      }
      v16 = (Microsoft::Diagnostics::CETWTriggerInst **)std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::shared_ptr<Microsoft::Diagnostics::ITriggerInst>(
                                                          &v30,
                                                          (__int64 *)SystemTimeAsFileTime_8);
      v17 = Microsoft::Diagnostics::CTriggerBuffer::AddTrigger(xmmword_18024C4D8 + 104, v16);
      if ( v31 )
        std::_Ref_count_base::_Decref(v31);
      if ( !v17 && (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100008uLL) )
        TlgWrite(v18, &unk_1801CFF33, v19, v20, 2u, (EVENT_DATA_DESCRIPTOR *)v36);
      if ( SystemTimeAsFileTime_8[1] )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&SystemTimeAsFileTime_8[1]);
    }
  }
  Microsoft::Diagnostics::CTimeTriggerScheduler::RecalculateNextWakeup(this);
  if ( (_BYTE)v27 )
  {
    v21 = _Mtx_unlock(v26);
    if ( v21 )
      std::_Throw_C_error(v21);
  }
}
