/*
 * XREFs of ?zInternalStart@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18021DD08
 * Callers:
 *     ?StartActivity@AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020E010 (-StartActivity@AddPinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@AddPinSettingGetDescription@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020E0D4 (-StartActivity@AddPinSettingGetDescription@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@AddPinSettingGetId@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020E198 (-StartActivity@AddPinSettingGetId@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020E25C (-StartActivity@AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@AddPinSettingGetProperty@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020E320 (-StartActivity@AddPinSettingGetProperty@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PinListGetDescription@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F090 (-StartActivity@PinListGetDescription@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PinListGetSettingsCollection@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F154 (-StartActivity@PinListGetSettingsCollection@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PinListGetValue@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F218 (-StartActivity@PinListGetValue@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PinListInsertContainer@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F2DC (-StartActivity@PinListInsertContainer@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F3A0 (-StartActivity@PinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PinSettingGetDescription@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F464 (-StartActivity@PinSettingGetDescription@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PinSettingGetId@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F528 (-StartActivity@PinSettingGetId@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PinSettingGetProperty@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F5EC (-StartActivity@PinSettingGetProperty@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1800C8AA0 (TraceLoggingProviderEnabled.c)
 *     ?Instance@SignInOptionsPageLogging@@KAPEAV1@XZ @ 0x1802090B4 (-Instance@SignInOptionsPageLogging@@KAPEAV1@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18020C48C (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 */

void __fastcall wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  struct SignInOptionsPageLogging *v3; // rax
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = SignInOptionsPageLogging::Instance();
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)v3 + 1), 5u, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
