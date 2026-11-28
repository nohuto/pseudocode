/*
 * XREFs of ?SaveScreenshotToFileAsync@ClickNote@@AEAAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1803D3FBC
 * Callers:
 *     ?GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z @ 0x1803D32D0 (-GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x1801A7BE4 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 */

__int64 __fastcall ClickNote::SaveScreenshotToFileAsync(
        ClickNote *this,
        const wchar_t *screenshotPath,
        HWND__ *operation,
        Windows::Foundation::IAsyncOperation<bool> **a4)
{
  char *pCallback; // rax
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  HRESULT v8; // eax
  unsigned int v9; // ebx
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-18h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  v13 = 0LL;
  handler._dwThreadId = 0;
  *(_QWORD *)&v12 = this;
  *((_QWORD *)&v12 + 1) = screenshotPath;
  handler._apartment = Any;
  handler._options = 128;
  pCallback = (char *)operator new(0x20uLL, &std::nothrow);
  if ( pCallback )
  {
    v6 = v12;
    v7 = v13;
    *(_QWORD *)pCallback = Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_6677f3d8435c461fb27a6599180d5e38____Windows::Internal::CBasicResult_unsigned_char_0___::_vftable_;
    *(_OWORD *)(pCallback + 8) = v6;
    *((_QWORD *)pCallback + 3) = v7;
  }
  v8 = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
         a4,
         &handler,
         L"Windows.Foundation.IAsyncOperation`1<Boolean>",
         BaseTrust,
         (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *)pCallback);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x302u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v8);
  return v9;
}
