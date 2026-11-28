/*
 * XREFs of ??$MakeAsyncHelper@U?$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@23@UINilDelegate@Internal@3@VCHSTRINGResult@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@@Z @ 0x180186EF4
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_______ptr64_Windows::Internal::ComTaskPoolHandler__lambda_3cce7875300cc03953ad4b21f2d487a7___ @ 0x180187284 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CHSTRINGResult_HSTRING_______ptr64_Wind.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x18018E2DC (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$AsyncOperation@U?$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@VComTaskPoolHandler@23@AEBQEBGAEAW4TrustLevel@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$AsyncOperation@U?$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@12@$$QEAVComTaskPoolHandler@Internal@Windows@@AEBQEBGAEAW4TrustLevel@@@Z @ 0x180186558 (--$Make@V-$AsyncOperation@U-$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U-$IAsyncOperat.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::INilDelegate,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
        Windows::Foundation::IAsyncOperation<HSTRING__ *> **ppOperation,
        Windows::Internal::ComTaskPoolHandler *handler,
        const wchar_t *pszRuntimeName,
        TrustLevel pCallback,
        Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult> *spOperation)
{
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult>_vtbl *v5; // rsi
  signed int v7; // edi
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult> *v8; // rbx
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult> *v9; // rcx
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult> *v10; // r8
  TrustLevel trustLevel[10]; // [rsp+20h] [rbp-28h] BYREF
  const wchar_t *v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = pszRuntimeName;
  v5 = (Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult>_vtbl *)spOperation;
  *ppOperation = 0LL;
  trustLevel[0] = PartialTrust;
  v7 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    Microsoft::WRL::Details::Make<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Internal::ComTaskPoolHandler,unsigned short const * const &,enum TrustLevel &>(
      (Microsoft::WRL::ComPtr<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > > *)&spOperation,
      handler,
      &v13,
      trustLevel);
    v8 = spOperation;
    if ( spOperation )
    {
      v9 = spOperation + 1;
      spOperation[34].__vftable = v5;
      v7 = ((__int64 (__fastcall *)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult> *))v8[1].__vftable[6].Run)(v9);
      v5 = 0LL;
    }
    else
    {
      v7 = -2147024882;
    }
    if ( v7 >= 0 )
    {
      v10 = v8;
      v8 = 0LL;
      *ppOperation = (Windows::Foundation::IAsyncOperation<HSTRING__ *> *)((unsigned __int64)&v10[23] & -(__int64)(v10 != 0LL));
    }
    if ( v5 )
      (*(void (__fastcall **)(Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult>_vtbl *, __int64))v5->~Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult>)(
        v5,
        1LL);
    if ( v8 )
      v8[1].__vftable[1].~Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult>(v8 + 1);
  }
  return (unsigned int)v7;
}
