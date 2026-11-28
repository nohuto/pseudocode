/*
 * XREFs of ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x180039840
 * Callers:
 *     ?GetTriggerSettings@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x180009A54 (-GetTriggerSettings@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?ShouldProviderBeDisallowed@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z @ 0x180042A6C (-ShouldProviderBeDisallowed@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 * Callees:
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x18003BC70 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@SA-AUTriggerSettings@23@AEAV-$map@V-.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5)
{
  __int64 v5; // rbx
  int v9; // r14d
  int v10; // esi
  int v11; // eax
  int v12; // ebx
  unsigned int v14; // [rsp+20h] [rbp-38h]
  RTL_SRWLOCK *SRWLock; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = a1;
  if ( (_BYTE)word_18024C5CD )
  {
    v5 = a1 + 448;
    SRWLock = (RTL_SRWLOCK *)(a1 + 448);
    v10 = *(_DWORD *)(a1 + 456);
    if ( v10 != GetCurrentThreadId() )
      AcquireSRWLockShared(SRWLock);
    if ( *(_BYTE *)(a3 + 72) != 2 )
    {
      v11 = 464;
      goto LABEL_6;
    }
  }
  else
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x935,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)0x15,
      v14);
  }
  v11 = 496;
LABEL_6:
  Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(a2, v11 + v9, a3, a4, a5);
  v12 = *(_DWORD *)(v5 + 8);
  if ( v12 != GetCurrentThreadId() )
    ReleaseSRWLockShared(SRWLock);
  return a2;
}
