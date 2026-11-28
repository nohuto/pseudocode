/*
 * XREFs of ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800C4860
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800C4BD4 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 *     ?GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA?AW4ScenarioActivityState@@AEBU_GUID@@@Z @ 0x1800C5588 (-GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA-AW4ScenarioActivityState@@AEBU_GUI.c)
 *     ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x1800C6ED8 (-LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV-$map@V-$basic_string@GU-$ch.c)
 *     ??1?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x18018919C (--1-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::DoCaptureState(Microsoft::Diagnostics::ScenarioManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 v4; // rdi
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // rbx
  int v8; // edi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  const char *v13; // r9
  const GUID *v14; // r8
  const GUID *v15; // r9
  char v16; // [rsp+30h] [rbp-C8h] BYREF
  _QWORD v17[5]; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v18[32]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v19; // [rsp+80h] [rbp-78h]
  int v20; // [rsp+88h] [rbp-70h]
  int v21; // [rsp+8Ch] [rbp-6Ch]
  char *v22; // [rsp+90h] [rbp-68h]
  int v23; // [rsp+98h] [rbp-60h]
  int v24; // [rsp+9Ch] [rbp-5Ch]
  _BYTE pData[32]; // [rsp+A0h] [rbp-58h] BYREF
  _BYTE v26[32]; // [rsp+C0h] [rbp-38h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+0h]

  v17[3] = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4BCF, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 84) + 40LL))(*((_QWORD *)this + 84), v17);
    v7 = v17[0];
    v4 = v17[1];
    while ( v7 != v4 )
    {
      Microsoft::Diagnostics::ScenarioManager::GetScenarioState((char *)this - 8, v7);
      if ( hProvider > 5u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
        {
          v19 = v7;
          v20 = 16;
          v21 = 0;
          v16 = (char)v6;
          v22 = &v16;
          v23 = 1;
          v24 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4B4B, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)v18);
        }
      }
      v7 += 16LL;
    }
    v8 = *((_DWORD *)this + 144);
    if ( v8 == GetCurrentThreadId() )
    {
      v10 = *((_DWORD *)this + 145);
      if ( v10 == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(v9, (unsigned __int64)this + 568, retaddr);
      else
        *((_DWORD *)this + 145) = v10 + 1;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 71);
      _InterlockedExchange((volatile __int32 *)this + 144, GetCurrentThreadId());
    }
    Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v9, (char *)this + 584);
    Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v11, (char *)this + 616);
    v12 = *((_DWORD *)this + 145);
    if ( v12 )
    {
      *((_DWORD *)this + 145) = v12 - 1;
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)this + 144, 0);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 71);
    }
    std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::~vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>(v17);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      (wil::details::in1diag3 *)retaddr,
      (void *)0xE90,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v13);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4B9E, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)v26);
}
