/*
 * XREFs of ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x18020F100
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180215A7C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     Template_qzqqz @ 0x180216A28 (Template_qzqqz.c)
 *     ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x1802253D0 (-SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2P.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetInstrumentationForDirectQuery(
        CConnectedSearchShellService *this,
        QUERY_SOURCE querySource,
        SEARCH_INVOKE_METHOD invokeMethod,
        const wchar_t *pszPartialQuery,
        unsigned int uNumSuggestionsShown,
        unsigned int uMaxQueryLengthWithSuggestion,
        wchar_t *pszConversationId,
        wchar_t **ppszInstrumentation)
{
  wchar_t **ppszQueryString; // rdi
  int v13; // ebx
  unsigned __int64 v14; // rcx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogDirectQueryEnter);
  ppszQueryString = ppszInstrumentation;
  *ppszInstrumentation = 0LL;
  v13 = CConnectedSearchShellService::_EnsureLoggerInitialized(
          (CConnectedSearchShellService *)((char *)this - 80),
          (bool *)&ppszInstrumentation);
  if ( v13 >= 0 && !(_BYTE)ppszInstrumentation )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&ppszInstrumentation,
      &this->_srwCommonInit.SRWLock_);
    LOBYTE(this->_ullPendingRequestStart) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&ppszInstrumentation);
    v13 = QueryStringSerializer::SerializeDirectQuery(
            querySource,
            invokeMethod,
            pszPartialQuery,
            uNumSuggestionsShown,
            uMaxQueryLengthWithSuggestion,
            pszConversationId,
            ppszQueryString);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
      Template_qzqqz(
        v14,
        &ConnectedSearch_LogDirectQueryProcessingComplete,
        v13,
        pszPartialQuery,
        uNumSuggestionsShown,
        uMaxQueryLengthWithSuggestion,
        *ppszQueryString);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogDirectQueryExit, v13);
  return (unsigned int)v13;
}
