/*
 * XREFs of ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x18004E200
 * Callers:
 *     <none>
 * Callees:
 *     ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x18004E360 (-FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x18004E42C (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x18004E504 (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z @ 0x18004E564 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@.c)
 *     ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z @ 0x18004E880 (-NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180068240 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180088AA0 (-NotifyFailure@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0I.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::GetContextAndNotifyFailure(
        wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *pFailure,
        wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::Node *callContextString,
        unsigned __int64 callContextStringLength)
{
  char v3; // si
  wil::details::ThreadFailureCallbackHolder **Local; // rdi
  DWORD CurrentThreadId; // eax
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  wil::details::ThreadFailureCallbackHolder *v10; // rdi
  wil::TraceLoggingProvider *m_pCallback; // rcx
  bool (__fastcall *NotifyFailure)(struct wil::TraceLoggingProvider *, const wil::FailureInfo *); // rax
  bool v13; // al

  v3 = 0;
  LOBYTE(callContextString->value) = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
    Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(pFailure, 0);
  else
    Local = 0LL;
  if ( Local && *Local )
  {
    LOBYTE(callContextString->value) = 0;
    if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(
           (wil::FailureInfo *)pFailure,
           *Local,
           (char *)callContextString,
           callContextStringLength) )
    {
      pFailure->m_hashArray[8] = callContextString;
    }
    v10 = *Local;
    do
    {
      m_pCallback = (wil::TraceLoggingProvider *)v10->m_pCallback;
      NotifyFailure = m_pCallback->NotifyFailure;
      if ( NotifyFailure == wil::TraceLoggingProvider::NotifyFailure )
      {
        v13 = wil::TraceLoggingProvider::NotifyFailure(m_pCallback, (const wil::FailureInfo *)pFailure);
      }
      else if ( (char *)NotifyFailure == (char *)wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure )
      {
        v13 = wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
                (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)m_pCallback,
                (const wil::FailureInfo *)pFailure);
      }
      else
      {
        v13 = NotifyFailure(m_pCallback, (const wil::FailureInfo *)pFailure);
      }
      v10 = v10->m_pNext;
      v3 |= v13;
    }
    while ( v10 );
  }
  if ( wil::details::g_pfnTelemetryCallback )
  {
    if ( wil::details::g_pfnTelemetryCallback == wil::ErrorHandlingHelpers::FallbackTelemetryCallback )
      wil::ErrorHandlingHelpers::FallbackTelemetryCallback(v3, (const wil::FailureInfo *)pFailure);
    else
      wil::details::g_pfnTelemetryCallback(v3, (const wil::FailureInfo *)pFailure);
  }
  CurrentThreadId = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != CurrentThreadId )
  {
    if ( _InterlockedIncrement(&`wil::SetLastError'::`5'::depth) < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = CurrentThreadId;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(0);
      if ( ThreadLocalDataCache )
        wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, (const wil::FailureInfo *)pFailure);
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}
