/*
 * XREFs of ?SaveScreenshotToFileAsync@ClickNote@@AEAAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1804BBF10
 * Callers:
 *     ?GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z @ 0x1804BB220 (-GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x1802AE014 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 */

__int64 __fastcall ClickNote::SaveScreenshotToFileAsync(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  char *v5; // rax
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  int v8; // eax
  unsigned int v9; // ebx
  _DWORD v11[4]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v13 = 0LL;
  v11[2] = 0;
  *(_QWORD *)&v12 = a1;
  *((_QWORD *)&v12 + 1) = a2;
  v11[0] = 3;
  v11[1] = 128;
  v5 = (char *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = v12;
    v7 = v13;
    *(_QWORD *)v5 = &Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_7635b5fef957dd033f2d67885efdfe0c_>,Windows::Internal::CBasicResult<unsigned char,0>>::`vftable';
    *(_OWORD *)(v5 + 8) = v6;
    *((_QWORD *)v5 + 3) = v7;
  }
  v8 = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
         a4,
         (__int64)v11,
         (__int64)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
         0,
         (__int64)v5);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x304,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v8);
  return v9;
}
