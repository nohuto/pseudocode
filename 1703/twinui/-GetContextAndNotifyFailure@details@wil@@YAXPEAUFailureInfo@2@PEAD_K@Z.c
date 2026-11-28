/*
 * XREFs of ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1800938A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180031C90 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800928F0 (-NotifyFailure@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0I.c)
 *     ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x1800939E0 (-FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180093AAC (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x180093B24 (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z @ 0x180093BC0 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *m_pCallback; // rcx
  bool (__fastcall *NotifyFailure)(struct wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *, const wil::FailureInfo *); // rax
  char v13; // al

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
      m_pCallback = (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)v10->m_pCallback;
      NotifyFailure = m_pCallback->NotifyFailure;
      if ( (char *)NotifyFailure == (char *)wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure )
        v13 = wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
                m_pCallback,
                (const wil::FailureInfo *)pFailure);
      else
        v13 = NotifyFailure(m_pCallback, (const wil::FailureInfo *)pFailure);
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
