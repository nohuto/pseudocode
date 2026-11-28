/*
 * XREFs of ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z @ 0x1802B5AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDelegate@Internal@3@VCNoResult@63@VComTaskPoolHandler@63@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAUIAsyncAction@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@@Z @ 0x1802AE0E4 (--$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDeleg.c)
 *     ??$MakeOpLambda@V?$CCallAsyncLambda@V_lambda_afa838424cbd752ecb11cf13989d8764_@@@Internal@Windows@@VCNoResult@23@@Internal@Windows@@YAPEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@AEBV_lambda_afa838424cbd752ecb11cf13989d8764_@@@Z @ 0x1802AE380 (--$MakeOpLambda@V-$CCallAsyncLambda@V_lambda_afa838424cbd752ecb11cf13989d8764_@@@Internal@Window.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1802B68B4 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180590804 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowTimeFrameAsync(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int CallingApplicationWindowAndVerifyVisibility; // ebx
  _QWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int16 **v9; // rdx
  __int128 v11; // [rsp+30h] [rbp-39h] BYREF
  __int64 v12; // [rsp+40h] [rbp-29h]
  unsigned __int16 *v13; // [rsp+48h] [rbp-21h] BYREF
  __int64 v14; // [rsp+50h] [rbp-19h]
  __int64 v15; // [rsp+58h] [rbp-11h]
  char v16; // [rsp+60h] [rbp-9h]
  _QWORD v17[2]; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v18[3]; // [rsp+78h] [rbp+Fh] BYREF
  char v19; // [rsp+90h] [rbp+27h]
  HWND v20; // [rsp+98h] [rbp+2Fh]
  HWND v23; // [rsp+E8h] [rbp+7Fh] BYREF

  *a4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &v23,
                                                  &v13);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    v17[0] = a2;
    v17[1] = a3;
    v18[1] = v14;
    v18[2] = v15;
    v18[0] = v13;
    v20 = v23;
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    v19 = 0;
    v16 = 1;
    LODWORD(v11) = 1;
    *(_QWORD *)((char *)&v11 + 4) = 4LL;
    v6 = Windows::Internal::MakeOpLambda<Windows::Internal::CCallAsyncLambda<_lambda_afa838424cbd752ecb11cf13989d8764_>,Windows::Internal::CNoResult>((__int64)v17);
    CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const near * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
                                                    a4,
                                                    (__int64)&v11,
                                                    v7,
                                                    v8,
                                                    (void (__fastcall ***)(_QWORD, __int64))v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  }
  v11 = 0uLL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  *((_QWORD *)&v11 + 1) = -1LL;
  v12 = -1LL;
  if ( (int)CallerIdentity::GetCallingProcessPackageFamilyName((CallerIdentity *)&v11, v9) >= 0 )
    WinSqmSetString(0LL, 11613LL, v11);
  WinSqmIncrementDWORD(0LL, 11614LL, 1LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
