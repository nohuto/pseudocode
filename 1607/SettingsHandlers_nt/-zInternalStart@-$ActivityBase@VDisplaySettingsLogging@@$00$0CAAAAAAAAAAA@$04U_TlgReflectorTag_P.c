/*
 * XREFs of ?zInternalStart@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800C89AC
 * Callers:
 *     ?StartActivity@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800C3CEC (-StartActivity@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXX.c)
 *     ?StartActivity@ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800C3EB4 (-StartActivity@ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@.c)
 *     ?StartActivity@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800D6034 (-StartActivity@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800DBD60 (-StartActivity@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800DBE24 (-StartActivity@LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA.c)
 * Callees:
 *     ?Instance@DisplaySettingsLogging@@KAPEAV1@XZ @ 0x1800BF7A0 (-Instance@DisplaySettingsLogging@@KAPEAV1@XZ.c)
 *     TraceLoggingProviderEnabled @ 0x1800C8AA0 (TraceLoggingProviderEnabled.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18020C48C (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 */

void __fastcall wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  struct DisplaySettingsLogging *v3; // rax
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = DisplaySettingsLogging::Instance();
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)v3 + 1), 5u, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
