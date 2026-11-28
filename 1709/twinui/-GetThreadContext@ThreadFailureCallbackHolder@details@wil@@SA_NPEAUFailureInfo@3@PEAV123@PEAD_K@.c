/*
 * XREFs of ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z @ 0x18004E564
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x18004E200 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z @ 0x18004E564 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@.c)
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18007C0D0 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z @ 0x18004E564 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@.c)
 */

bool __fastcall wil::details::ThreadFailureCallbackHolder::GetThreadContext(
        wil::FailureInfo *pFailure,
        wil::details::ThreadFailureCallbackHolder *pCallback,
        char *callContextString,
        unsigned __int64 callContextStringLength)
{
  bool result; // al
  wil::CallContextInfo *m_pCallContext; // rdx
  char *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rax
  char *v13; // rbx
  _BYTE *v14; // rbx
  const char *contextName; // r8
  rsize_t v16; // rcx
  rsize_t v17; // rdi

  result = 0;
  *callContextString = 0;
  if ( pCallback )
  {
    result = wil::details::ThreadFailureCallbackHolder::GetThreadContext(
               pFailure,
               pCallback->m_pNext,
               callContextString,
               callContextStringLength);
    m_pCallContext = pCallback->m_pCallContext;
    if ( m_pCallContext )
    {
      if ( !m_pCallContext->contextId )
        m_pCallContext->contextId = _InterlockedIncrement(&wil::details::ThreadFailureCallbackHolder::s_telemetryId);
      if ( !pFailure->callContextOriginating.contextId )
      {
        *(_OWORD *)&pFailure->callContextOriginating.contextId = *(_OWORD *)&m_pCallContext->contextId;
        pFailure->callContextOriginating.contextMessage = m_pCallContext->contextMessage;
      }
      v10 = &callContextString[callContextStringLength];
      *(_OWORD *)&pFailure->callContextCurrent.contextId = *(_OWORD *)&m_pCallContext->contextId;
      pFailure->callContextCurrent.contextMessage = m_pCallContext->contextMessage;
      v11 = -1LL;
      v12 = -1LL;
      do
        ++v12;
      while ( callContextString[v12] );
      v13 = &callContextString[v12];
      if ( v10 - v13 > 2 )
      {
        *v13 = 92;
        v14 = v13 + 1;
        contextName = m_pCallContext->contextName;
        do
          ++v11;
        while ( contextName[v11] );
        v16 = v10 - v14;
        v17 = v11 + 1;
        if ( v17 >= v16 )
          v17 = v16;
        memcpy_s(v14, v16, contextName, v17);
        v14[v17 - 1] = 0;
      }
      return 1;
    }
  }
  return result;
}
