/*
 * XREFs of ?DoCaptureState@CScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18010BA20
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?LogTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x180039E84 (-LogTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV-$map@V-$basic_string@GU-$c.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800CF064 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 *     ?GetAllKnownScenarioIds@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18010BE4C (-GetAllKnownScenarioIds@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::DoCaptureState(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  char *v4; // rdi
  const GUID *v5; // r8
  const GUID *v6; // r9
  char *v7; // rbx
  int v8; // edi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  const char *v12; // r9
  int v13; // eax
  const GUID *v14; // r8
  const GUID *v15; // r9
  char v16; // [rsp+30h] [rbp-D8h] BYREF
  void *v17[5]; // [rsp+38h] [rbp-D0h] BYREF
  char v18[32]; // [rsp+60h] [rbp-A8h] BYREF
  char *v19; // [rsp+80h] [rbp-88h]
  int v20; // [rsp+88h] [rbp-80h]
  int v21; // [rsp+8Ch] [rbp-7Ch]
  char *v22; // [rsp+90h] [rbp-78h]
  int v23; // [rsp+98h] [rbp-70h]
  int v24; // [rsp+9Ch] [rbp-6Ch]
  char pData[32]; // [rsp+B0h] [rbp-58h] BYREF
  char v26[32]; // [rsp+D0h] [rbp-38h] BYREF
  void *retaddr; // [rsp+108h] [rbp+0h]

  v17[3] = (void *)-2LL;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CE4C1, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    Microsoft::Diagnostics::CScenarioManager::GetAllKnownScenarioIds((char *)this - 8, v17);
    v7 = (char *)v17[0];
    v4 = (char *)v17[1];
    while ( v7 != v4 )
    {
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 69) + 32LL))(*((_QWORD *)this + 69), v7);
      if ( (unsigned int)hProvider > 4 )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          v19 = v7;
          v20 = 16;
          v21 = 0;
          v16 = (char)v6;
          v22 = &v16;
          v23 = 1;
          v24 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CE43D, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)v18);
        }
      }
      v7 += 16;
    }
    v8 = *((_DWORD *)this + 112);
    if ( v8 == GetCurrentThreadId() )
    {
      v10 = *((_DWORD *)this + 113);
      if ( v10 == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(0xC000001E, (ULONG_PTR)this + 440, retaddr);
      else
        *((_DWORD *)this + 113) = v10 + 1;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 55);
      _InterlockedExchange((volatile __int32 *)this + 112, GetCurrentThreadId());
    }
    Microsoft::Diagnostics::CScenarioManager::LogTriggerSettings(v9, (__int64 **)this + 57);
    Microsoft::Diagnostics::CScenarioManager::LogTriggerSettings(v11, (__int64 **)this + 61);
    v13 = *((_DWORD *)this + 113);
    if ( v13 )
    {
      *((_DWORD *)this + 113) = v13 - 1;
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)this + 112, 0);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 55);
    }
    if ( v17[0] )
      std::_Deallocate((char *)v17[0], ((char *)v17[2] - (char *)v17[0]) >> 4, 0x10uLL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      (wil::details::in1diag3 *)retaddr,
      (void *)0xE3A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v12);
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CE490, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)v26);
}
