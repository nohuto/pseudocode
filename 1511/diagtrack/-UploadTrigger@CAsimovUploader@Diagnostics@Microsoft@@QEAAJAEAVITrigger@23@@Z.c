/*
 * XREFs of ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z @ 0x180040144
 * Callers:
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800427F8 (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180065570 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?GenerateGuidString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18002F9F0 (-GenerateGuidString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@@Z @ 0x18003ECA0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x18004003C (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 *     ?TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180040454 (-TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsThrottleNeededAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@N@Z @ 0x180040598 (-IsThrottleNeededAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence.c)
 *     ?GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800405F4 (-GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4Tri.c)
 *     ?OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z @ 0x180040918 (-OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z.c)
 *     ?UpdateTriggerLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXN@Z @ 0x180040D9C (-UpdateTriggerLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXN@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180086ED8 (-TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsDefaultTelemetry@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180087EF0 (-IsDefaultTelemetry@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?GetPersistence@ITrigger@Diagnostics@Microsoft@@UEBA?AW4TriggerPersistence@@XZ @ 0x180087F00 (-GetPersistence@ITrigger@Diagnostics@Microsoft@@UEBA-AW4TriggerPersistence@@XZ.c)
 *     ?GetLatency@ITrigger@Diagnostics@Microsoft@@UEBA?AW4TriggerLatency@@XZ @ 0x180087F10 (-GetLatency@ITrigger@Diagnostics@Microsoft@@UEBA-AW4TriggerLatency@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@@Z @ 0x1800C35D8 (-ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::UploadTrigger(
        Microsoft::Diagnostics::CAsimovUploader *this,
        struct ITrigger *a2)
{
  HRESULT (__stdcall *get_Repetition)(ITrigger *, IRepetitionPattern **); // rbx
  char Latency; // al
  HRESULT (__stdcall *put_Repetition)(ITrigger *, IRepetitionPattern *); // rbx
  char v7; // al
  RTL_SRWLOCK *v8; // rsi
  _RTL_CRITICAL_SECTION *v9; // r12
  HRESULT (__stdcall *v10)(ITrigger *, IRepetitionPattern **); // rbx
  char v11; // r14
  HRESULT (__stdcall *v12)(ITrigger *, IRepetitionPattern *); // rbx
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // r8
  HRESULT (__stdcall *v16)(ITrigger *, IRepetitionPattern *); // rbx
  char v17; // al
  __int64 v18; // rdx
  HRESULT (__stdcall *put_ExecutionTimeLimit)(ITrigger *, BSTR); // rbx
  char IsDefaultTelemetry; // al
  _RTL_CRITICAL_SECTION *v21; // r14
  HRESULT (__stdcall *v22)(ITrigger *, IRepetitionPattern *); // rbx
  char v23; // al
  char v24; // si
  HRESULT (__stdcall *v25)(ITrigger *, IRepetitionPattern **); // rbx
  char v26; // al
  __int64 v27; // rdx
  HRESULT (__stdcall *v28)(ITrigger *, IRepetitionPattern **); // rbx
  char v29; // al
  void *v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rdx
  int Src; // [rsp+20h] [rbp-88h]
  PSRWLOCK Srca; // [rsp+20h] [rbp-88h] BYREF
  char v36; // [rsp+28h] [rbp-80h]
  __int64 v37; // [rsp+40h] [rbp-68h]
  LARGE_INTEGER PerformanceCount; // [rsp+48h] [rbp-60h] BYREF
  char v39; // [rsp+50h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v37 = -2LL;
  try
  {
    if ( ((__int64)a2[26].lpVtbl & 0x10) == 0 )
    {
      get_Repetition = a2->lpVtbl->get_Repetition;
      if ( (char *)get_Repetition == (char *)Microsoft::Diagnostics::ITrigger::GetLatency )
        Latency = Microsoft::Diagnostics::ITrigger::GetLatency(a2);
      else
        Latency = ((__int64 (__fastcall *)(struct ITrigger *))get_Repetition)(a2);
      if ( Latency != 1 )
      {
        put_Repetition = a2->lpVtbl->put_Repetition;
        v7 = (char *)put_Repetition == (char *)Microsoft::Diagnostics::ITrigger::GetPersistence
           ? ((__int64 (__fastcall *)(struct ITrigger *))Microsoft::Diagnostics::ITrigger::GetPersistence)(a2)
           : ((__int64 (__fastcall *)(struct ITrigger *))put_Repetition)(a2);
        if ( v7 != 1 )
        {
          v8 = SRWLock;
          v9 = (_RTL_CRITICAL_SECTION *)&SRWLock[1];
          Srca = SRWLock + 1;
          EnterCriticalSection((LPCRITICAL_SECTION)&SRWLock[1]);
          v36 = 1;
          PerformanceCount.QuadPart = (LONGLONG)v8;
          AcquireSRWLockShared(v8);
          v39 = 1;
          Microsoft::Diagnostics::CThrottleMonitor::OnReceiveAtEventStore(
            (Microsoft::Diagnostics::CThrottleMonitor *)v8,
            a2);
          v10 = a2->lpVtbl->get_Repetition;
          if ( (char *)v10 == (char *)Microsoft::Diagnostics::ITrigger::GetLatency )
            v11 = Microsoft::Diagnostics::ITrigger::GetLatency(a2);
          else
            v11 = ((__int64 (__fastcall *)(struct ITrigger *))v10)(a2);
          v12 = a2->lpVtbl->put_Repetition;
          if ( (char *)v12 == (char *)Microsoft::Diagnostics::ITrigger::GetPersistence )
            v13 = ((__int64 (__fastcall *)(struct ITrigger *))Microsoft::Diagnostics::ITrigger::GetPersistence)(a2);
          else
            v13 = ((__int64 (__fastcall *)(struct ITrigger *))v12)(a2);
          LOBYTE(v15) = v11;
          LOBYTE(v14) = v13;
          Microsoft::Diagnostics::CRingBufferEventStore::GetPercentageFull(xmmword_180176CE0, v14, v15);
          v16 = a2->lpVtbl->put_Repetition;
          if ( (char *)v16 == (char *)Microsoft::Diagnostics::ITrigger::GetPersistence )
            Microsoft::Diagnostics::ITrigger::GetPersistence(a2);
          else
            v17 = ((__int64 (__fastcall *)(struct ITrigger *))v16)(a2);
          LOBYTE(v18) = v17;
          if ( (unsigned __int8)Microsoft::Diagnostics::CThrottleMonitor::IsThrottleNeededAtEventStore(v8, v18) )
          {
            LOBYTE(v33) = ((__int64 (__fastcall *)(struct ITrigger *))a2->lpVtbl->put_Repetition)(a2);
            Microsoft::Diagnostics::CThrottleMonitor::ThrottleProducerAtEventStore(v8, v33);
          }
          ReleaseSRWLockShared(v8);
          LeaveCriticalSection(v9);
        }
      }
      put_ExecutionTimeLimit = a2->lpVtbl->put_ExecutionTimeLimit;
      if ( (char *)put_ExecutionTimeLimit == (char *)Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry )
        IsDefaultTelemetry = Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry((Microsoft::Diagnostics::ITrigger *)a2);
      else
        IsDefaultTelemetry = ((__int64 (__fastcall *)(struct ITrigger *))put_ExecutionTimeLimit)(a2);
      if ( IsDefaultTelemetry )
      {
        QueryPerformanceCounter(&PerformanceCount);
        Microsoft::Diagnostics::CLatencyData::UpdateTriggerLatency(
          (Microsoft::Diagnostics::CLatencyData *)lpCriticalSection,
          (double)(PerformanceCount.LowPart - LODWORD(a2[29].lpVtbl)) / ((double)(int)*((_QWORD *)this + 850) * 60.0));
      }
      if ( ((__int64)a2[26].lpVtbl & 0x20) != 0 )
      {
        v31 = Microsoft::Diagnostics::Utils::GenerateGuidString(&Srca, 1);
        std::wstring::operator=(&a2[5], v31);
        LOBYTE(v32) = 1;
        std::wstring::_Tidy(v31, v32, 0LL);
      }
      v21 = (_RTL_CRITICAL_SECTION *)((char *)xmmword_180176CE0 + 32);
      Srca = (PSRWLOCK)((char *)xmmword_180176CE0 + 32);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)xmmword_180176CE0 + 32));
      v36 = 1;
      Microsoft::Diagnostics::IAsimovEvent::Render(
        (Microsoft::Diagnostics::IAsimovEvent *)a2,
        (__int64)&PerformanceCount,
        (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 256));
      v22 = a2->lpVtbl->put_Repetition;
      if ( (char *)v22 == (char *)Microsoft::Diagnostics::ITrigger::GetPersistence )
      {
        Microsoft::Diagnostics::ITrigger::GetPersistence(a2);
        v24 = v23;
      }
      else
      {
        v24 = ((__int64 (__fastcall *)(struct ITrigger *))v22)(a2);
      }
      v25 = a2->lpVtbl->get_Repetition;
      if ( (char *)v25 == (char *)Microsoft::Diagnostics::ITrigger::GetLatency )
        v26 = Microsoft::Diagnostics::ITrigger::GetLatency(a2);
      else
        v26 = ((__int64 (__fastcall *)(struct ITrigger *))v25)(a2);
      Microsoft::Diagnostics::CAsimovUploader::PersistEvent((__int64)this, (__int64 *)&PerformanceCount, v26, v24);
      LOBYTE(v27) = 1;
      std::string::_Tidy(&PerformanceCount, v27, 0LL);
      LeaveCriticalSection(v21);
      LOBYTE(a2[26].lpVtbl) |= 0x10u;
      v28 = a2->lpVtbl->get_Repetition;
      if ( (char *)v28 == (char *)Microsoft::Diagnostics::ITrigger::GetLatency )
        v29 = Microsoft::Diagnostics::ITrigger::GetLatency(a2);
      else
        v29 = ((__int64 (__fastcall *)(struct ITrigger *))v28)(a2);
      if ( v29 )
        Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer(this);
      else
        Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer(this);
    }
  }
  catch ( ... )
  {
    PerformanceCount.LowPart = wil::ResultFromCaughtException(this);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57A,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      (const char *)PerformanceCount.LowPart,
      Src);
    return PerformanceCount.LowPart;
  }
  return 0LL;
}
