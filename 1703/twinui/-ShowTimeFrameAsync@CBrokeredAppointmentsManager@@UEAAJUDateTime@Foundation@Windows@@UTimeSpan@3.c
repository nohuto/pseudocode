/*
 * XREFs of ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z @ 0x1801AEEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDelegate@Internal@3@VCNoResult@63@VComTaskPoolHandler@63@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAUIAsyncAction@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@@Z @ 0x1801A7CD0 (--$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDeleg.c)
 *     Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_09a335436b02efae4408c6e316a9aad1____Windows::Internal::CNoResult_ @ 0x1801A7FDC (Windows--Internal--MakeOpLambda_Windows--Internal--CCallAsyncLambda__lambda_09a335436b02efae4408.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1801AFC50 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804C5E54 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowTimeFrameAsync(
        CBrokeredAppointmentsManager *this,
        Windows::Foundation::DateTime dtTimeToShow,
        Windows::Foundation::TimeSpan tsDuration,
        Windows::Foundation::IAsyncAction **ppAction)
{
  int CallingApplicationWindowAndVerifyVisibility; // esi
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CNoResult> *v8; // rax
  Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncCausalityOptions<&AppointmentsManagerShowTimeFrameAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *v9; // r8
  TrustLevel v10; // r9d
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCallerPackageFamilyName; // [rsp+30h] [rbp-39h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszAppId; // [rsp+48h] [rbp-21h] BYREF
  CBrokeredAppointmentsManager::ShowTimeFrameAsync::__l5::<lambda_09a335436b02efae4408c6e316a9aad1> lambda; // [rsp+68h] [rbp-1h] BYREF
  HWND__ *hwndCallerApplication; // [rsp+E8h] [rbp+7Fh] BYREF

  *ppAction = 0LL;
  memset(&spszAppId, 0, 25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &hwndCallerApplication,
                                                  &spszAppId._pszStringData);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    lambda.spszAppId._cchStringData = spszAppId._cchStringData;
    lambda.spszAppId._cchStringDataCapacity = spszAppId._cchStringDataCapacity;
    lambda.spszAppId._pszStringData = spszAppId._pszStringData;
    lambda.hwndCallerApplication = hwndCallerApplication;
    lambda.dtTimeToShow = dtTimeToShow;
    lambda.tsDuration = tsDuration;
    memset(&spszAppId, 0, 24);
    lambda.spszAppId._fCopied = 0;
    spszAppId._fCopied = 1;
    LODWORD(spszCallerPackageFamilyName._pszStringData) = 1;
    *(wchar_t **)((char *)&spszCallerPackageFamilyName._pszStringData + 4) = (wchar_t *)4;
    v8 = Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_09a335436b02efae4408c6e316a9aad1____Windows::Internal::CNoResult_(&lambda);
    CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const near * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
                                                    ppAction,
                                                    (Windows::Internal::ComTaskPoolHandler *)&spszCallerPackageFamilyName,
                                                    v9,
                                                    v10,
                                                    v8);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lambda.spszAppId);
  }
  memset(&spszCallerPackageFamilyName, 0, sizeof(spszCallerPackageFamilyName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCallerPackageFamilyName);
  spszCallerPackageFamilyName._cchStringData = -1LL;
  spszCallerPackageFamilyName._cchStringDataCapacity = -1LL;
  if ( CallerIdentity::GetCallingProcessPackageFamilyName(&spszCallerPackageFamilyName._pszStringData) >= 0 )
    WinSqmSetString(0LL, 11613LL, spszCallerPackageFamilyName._pszStringData);
  WinSqmIncrementDWORD(0LL, 11614LL, 1LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCallerPackageFamilyName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
