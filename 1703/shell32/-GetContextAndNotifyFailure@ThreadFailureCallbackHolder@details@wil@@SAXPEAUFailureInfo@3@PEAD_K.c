/*
 * XREFs of ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z @ 0x180091DF4
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180091D30 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z @ 0x1800909D4 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@.c)
 *     ?NotifyFailure@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180091000 (-NotifyFailure@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x180091EF0 (-FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180091F40 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?NotifyFailure@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800A8540 (-NotifyFailure@-$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(
        struct wil::FailureInfo *a1,
        char *a2,
        unsigned __int64 a3)
{
  char v3; // si
  struct wil::details::ThreadFailureCallbackHolder ***Local; // rdi
  struct wil::details::ThreadFailureCallbackHolder **v8; // rdi
  RunDialogLoggingTelemetry::Execute *v9; // rcx
  __int64 (__fastcall *v10)(RunDialogLoggingTelemetry::Execute *, struct wil::FailureInfo *); // rax
  char v11; // al

  v3 = 0;
  *a2 = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
    Local = (struct wil::details::ThreadFailureCallbackHolder ***)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                                                                    a1,
                                                                    0LL);
  else
    Local = 0LL;
  if ( Local && *Local )
  {
    *a2 = 0;
    if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(a1, *Local, a2, a3) )
      *((_QWORD *)a1 + 8) = a2;
    v8 = *Local;
    do
    {
      v9 = v8[1];
      v10 = **(__int64 (__fastcall ***)(RunDialogLoggingTelemetry::Execute *, struct wil::FailureInfo *))v9;
      if ( (char *)v10 == (char *)wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure )
      {
        v11 = wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
                v9,
                (int *)a1);
      }
      else if ( v10 == wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure )
      {
        v11 = wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(v9, a1);
      }
      else
      {
        v11 = v10(v9, a1);
      }
      v8 = (struct wil::details::ThreadFailureCallbackHolder **)v8[2];
      v3 |= v11;
    }
    while ( v8 );
  }
  if ( wil::details::g_pfnTelemetryCallback )
  {
    if ( (char *)wil::details::g_pfnTelemetryCallback == (char *)wil::ErrorHandlingHelpers::FallbackTelemetryCallback )
      wil::ErrorHandlingHelpers::FallbackTelemetryCallback(v3, a1);
    else
      wil::details::g_pfnTelemetryCallback(v3, a1);
  }
}
