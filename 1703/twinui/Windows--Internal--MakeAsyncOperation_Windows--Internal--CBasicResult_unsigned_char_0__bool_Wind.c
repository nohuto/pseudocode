/*
 * XREFs of Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_0b3c22d4557baadd561146870ec5a239___ @ 0x1801A7DD0
 * Callers:
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x1801AFCF8 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundatio.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x1801A7BE4 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_0b3c22d4557baadd561146870ec5a239___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation,
        TrustLevel lambda,
        const CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal::__l17::<lambda_0b3c22d4557baadd561146870ec5a239> *a4)
{
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *v7; // rax
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *pCallback; // r10

  v7 = (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *)operator new(0x40uLL, &std::nothrow);
  pCallback = v7;
  if ( v7 )
  {
    v7->~Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > = (void (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *))Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_0b3c22d4557baadd561146870ec5a239____Windows::Internal::CBasicResult_unsigned_char_0___::_vftable_;
    v7->Run = (HRESULT (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *, Windows::Internal::AsyncStage, HRESULT, Windows::Internal::CBasicResult<unsigned char,0> *))a4->capturedAppointmentId._value._psz;
    a4->capturedAppointmentId._value._psz = 0LL;
    v7[1] = (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl)a4->rectSelection;
    LODWORD(v7[2].~Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >) = a4->preferredPlacement;
    BYTE4(v7[2].~Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >) = a4->fIsInstance;
    v7[2].Run = (HRESULT (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *, Windows::Internal::AsyncStage, HRESULT, Windows::Internal::CBasicResult<unsigned char,0> *))a4->dtCapturedInstanceStartDate.UniversalTime;
    v7[3].~Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > = (void (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *))a4->capturedPackageFamilyName._value._psz;
    a4->capturedPackageFamilyName._value._psz = 0LL;
    v7[3].Run = (HRESULT (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *, Windows::Internal::AsyncStage, HRESULT, Windows::Internal::CBasicResult<unsigned char,0> *))a4->hwndCallerApplication;
  }
  else
  {
    pCallback = 0LL;
  }
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           ppOperation,
           handler,
           L"Windows.Foundation.IAsyncOperation`1<Boolean>",
           PartialTrust,
           pCallback);
}
