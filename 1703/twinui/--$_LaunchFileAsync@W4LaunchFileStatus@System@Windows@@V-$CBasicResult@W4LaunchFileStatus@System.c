/*
 * XREFs of ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@3@@Z @ 0x1801C0608
 * Callers:
 *     ?LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1801CA7F0 (-LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Stora.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1801CAA60 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 * Callees:
 *     ??0?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x180008B2C (--0-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B9D08 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??$CaptureByMoving@V?$CAutoHandle@PEAX@@@@YA?AV?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@$$QEAV?$CAutoHandle@PEAX@@@Z @ 0x1801BE288 (--$CaptureByMoving@V-$CAutoHandle@PEAX@@@@YA-AV-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@$$QEAV-.c)
 *     ??$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VHString@Wrappers@WRL@Microsoft@@@@@WRL@Microsoft@@XZ @ 0x1801BE8D8 (--$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VHS.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__enum_Windows::System::LaunchFileStatus_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions__lambda_94b0e4456fe76bc89fa8d7fcbec895e6___ @ 0x1801C03DC (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_enum_Windows--System.c)
 *     ??$Start@PEBG@LaunchFiles@LauncherDesktopProvider@@SA?AV01@$$QEAPEBG@Z @ 0x1801C0588 (--$Start@PEBG@LaunchFiles@LauncherDesktopProvider@@SA-AV01@$$QEAPEBG@Z.c)
 *     _lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::_lambda_94b0e4456fe76bc89fa8d7fcbec895e6__0 @ 0x1801C197C (_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_--_lambda_94b0e4456fe76bc89fa8d7fcbec895e6__0.c)
 *     _lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::__lambda_94b0e4456fe76bc89fa8d7fcbec895e6_ @ 0x1801C367C (_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_--__lambda_94b0e4456fe76bc89fa8d7fcbec895e6_.c)
 *     ??1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ @ 0x1801C3FDC (--1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?Split@LaunchFiles@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1801CDF1C (-Split@LaunchFiles@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX@Z @ 0x1801D3728 (-_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPE.c)
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x1804AD36C (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804C5E54 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804C7BEC (-GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CBrokeredLauncher::_LaunchFileAsync<enum Windows::System::LaunchFileStatus,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>(
        Windows::System::ILauncherOptions *pStorageFile,
        CBrokeredLauncher::_LaunchFileAsync::__l11::<lambda_94b0e4456fe76bc89fa8d7fcbec895e6> *pOptions,
        HSTRING correlationId,
        Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus> **ppOperation)
{
  bool v7; // r8
  wchar_t *psz; // rbx
  void *v9; // rdx
  WELL_KNOWN_SID_TYPE v10; // ecx
  void **v11; // r9
  wchar_t *v12; // rdi
  CRefCountedObject<Microsoft::WRL::Wrappers::HString> *ptr; // r14
  HRESULT v14; // eax
  TrustLevel v15; // r8d
  unsigned int v16; // esi
  char *obj; // rcx
  char *v18; // rcx
  bool fCallerHasIntranetCapability; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<Microsoft::WRL::Wrappers::HString> > correlationIdRef; // [rsp+58h] [rbp-A8h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszPackageFamilyName; // [rsp+60h] [rbp-A0h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+68h] [rbp-98h] BYREF
  CAutoHandle<void *> shCallerToken; // [rsp+70h] [rbp-90h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > capturedAppId; // [rsp+78h] [rbp-88h] BYREF
  PROCESS_UICONTEXT callerUIContext; // [rsp+80h] [rbp-80h] BYREF
  CCaptureByMoving<CAutoHandle<void *> > capturedCallerToken; // [rsp+88h] [rbp-78h] BYREF
  CMemString<CMemString_PolicyLocalMem> spszPsmKey; // [rsp+90h] [rbp-70h] BYREF
  Windows::Internal::ComTaskPoolHandler str; // [rsp+98h] [rbp-68h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyLocalMem> > capturedPsmKey; // [rsp+A8h] [rbp-58h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > capturedPackageFamilyName; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v32; // [rsp+B8h] [rbp-48h]
  Windows::Internal::AsyncWindowOperation awo; // [rsp+C0h] [rbp-40h] BYREF
  LauncherDesktopProvider::LaunchFiles activity; // [rsp+E0h] [rbp-20h] BYREF
  LauncherDesktopProvider::LaunchFiles task; // [rsp+220h] [rbp+120h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<Microsoft::WRL::Wrappers::HString> > v36; // [rsp+360h] [rbp+260h] BYREF
  void *retaddr; // [rsp+538h] [rbp+438h]

  v32 = -2LL;
  *(_QWORD *)&str._apartment = correlationId;
  capturedAppId._value._psz = (wchar_t *)WindowsGetStringRawBuffer(correlationId, 0LL);
  LauncherDesktopProvider::LaunchFiles::Start<unsigned short const *>(
    &activity,
    (const wchar_t **)&capturedAppId._value._psz,
    v7);
  *ppOperation = 0LL;
  spszAppId._psz = 0LL;
  psz = 0LL;
  spszPackageFamilyName._psz = 0LL;
  spszPsmKey._psz = 0LL;
  shCallerToken._obj = 0LL;
  CoTaskMemFree(0LL);
  if ( CBrokeredLauncher::_VerifyACRetrieveCallerContextAppIdAndToken(
         &callerUIContext,
         &spszAppId._psz,
         &shCallerToken._obj) < 0 )
    goto LABEL_15;
  LocalFree(0LL);
  if ( CallerIdentity::GetCallingProcessPsmKey(&spszPsmKey._psz) < 0 )
    goto LABEL_15;
  CoTaskMemFree(0LL);
  if ( CallerIdentity::GetCallingProcessPackageFamilyName(&spszPackageFamilyName._psz) < 0 )
  {
    psz = spszPackageFamilyName._psz;
LABEL_15:
    v16 = -2147024891;
    v12 = spszAppId._psz;
    goto LABEL_16;
  }
  if ( CheckAndGetCapability(v10, v9, (int *)&correlationIdRef, v11) < 0
    || (fCallerHasIntranetCapability = 1, !LODWORD(correlationIdRef.ptr_)) )
  {
    fCallerHasIntranetCapability = 0;
  }
  capturedAppId._value._psz = spszAppId._psz;
  v12 = 0LL;
  spszAppId._psz = 0LL;
  capturedPackageFamilyName._value._psz = spszPackageFamilyName._psz;
  psz = 0LL;
  spszPackageFamilyName._psz = 0LL;
  wil::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(
    &capturedPsmKey,
    &spszPsmKey);
  CaptureByMoving<CAutoHandle<void *>>(&capturedCallerToken, &shCallerToken);
  awo._hwndOwner = 0LL;
  awo._options = TraceLogging|Telemetry|0x4;
  *(_OWORD *)&awo._spWindowData.ptr_ = 0LL;
  CreateRefCountedObj<Microsoft::WRL::Wrappers::HString>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&correlationIdRef);
  ptr = correlationIdRef.ptr_;
  v14 = Microsoft::WRL::Wrappers::HString::Set(
          &correlationIdRef.ptr_->Microsoft::WRL::Wrappers::HString,
          (HSTRING__ **)&str);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x2BCu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v14);
  LauncherDesktopProvider::LaunchFiles::Split(&activity, &task);
  lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::_lambda_94b0e4456fe76bc89fa8d7fcbec895e6__0(
    &v36,
    (const CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > *)&correlationIdRef,
    &capturedAppId,
    (const CCaptureByMoving<CMemString<CMemString_PolicyLocalMem> > *)&capturedPackageFamilyName,
    (const CCaptureByMoving<CAutoHandle<void *> > *)&capturedPsmKey,
    (const PROCESS_UICONTEXT *)&capturedCallerToken,
    (const bool *)&callerUIContext,
    (const Windows::Internal::AsyncWindowOperation *)&fCallerHasIntranetCapability,
    (const LauncherDesktopProvider::LaunchFiles *)&awo);
  *(_QWORD *)&str._apartment = 0x400000001LL;
  str._dwThreadId = 0;
  v16 = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__enum_Windows::System::LaunchFileStatus_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions__lambda_94b0e4456fe76bc89fa8d7fcbec895e6___(
          &str,
          ppOperation,
          v15,
          pStorageFile,
          pOptions);
  lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::__lambda_94b0e4456fe76bc89fa8d7fcbec895e6_(&v36);
  LauncherDesktopProvider::LaunchFiles::~LaunchFiles(&task);
  if ( ptr )
  {
    correlationIdRef.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  obj = (char *)capturedCallerToken._value._obj;
  capturedCallerToken._value._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  LocalFree(capturedPsmKey._value._psz);
  CoTaskMemFree(capturedPackageFamilyName._value._psz);
  CoTaskMemFree(capturedAppId._value._psz);
LABEL_16:
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    v16);
  v18 = (char *)shCallerToken._obj;
  shCallerToken._obj = 0LL;
  if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v18);
  LocalFree(spszPsmKey._psz);
  CoTaskMemFree(psz);
  CoTaskMemFree(v12);
  LauncherDesktopProvider::LaunchFiles::~LaunchFiles(&activity);
  return v16;
}
