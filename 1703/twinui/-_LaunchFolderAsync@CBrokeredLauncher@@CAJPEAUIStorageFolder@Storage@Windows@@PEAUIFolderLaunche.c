/*
 * XREFs of ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801D1AC4
 * Callers:
 *     ?LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801CAC20 (-LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$IAsyncOp.c)
 *     ?LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801CAC60 (-LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIF.c)
 * Callees:
 *     ??0?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x180008B2C (--0-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B9D08 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??$CaptureByMoving@V?$CAutoHandle@PEAX@@@@YA?AV?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@$$QEAV?$CAutoHandle@PEAX@@@Z @ 0x1801BE288 (--$CaptureByMoving@V-$CAutoHandle@PEAX@@@@YA-AV-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@$$QEAV-.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1___ @ 0x1801C02F4 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigne_ea_1801C02F4.c)
 *     ??$Start@$$V@LaunchFolder@LauncherDesktopProvider@@SA?AV01@XZ @ 0x1801C0558 (--$Start@$$V@LaunchFolder@LauncherDesktopProvider@@SA-AV01@XZ.c)
 *     _lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_ @ 0x1801C17E8 (_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_.c)
 *     _lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_ @ 0x1801C34FC (_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_.c)
 *     ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x1801C4004 (--1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?Split@LaunchFolder@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1801CDF68 (-Split@LaunchFolder@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX@Z @ 0x1801D3728 (-_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPE.c)
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x1804AD36C (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804C5E54 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804C7BEC (-GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=13
__int64 __fastcall CBrokeredLauncher::_LaunchFolderAsync(
        Windows::System::IFolderLauncherOptions *pFolder,
        CBrokeredLauncher::_LaunchFolderAsync::__l11::<lambda_6f49b1e4ea137c1b51d700a8f0ea28c1> *pOptions,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation)
{
  wchar_t *psz; // rbx
  void *v7; // rdx
  WELL_KNOWN_SID_TYPE v8; // ecx
  void **v9; // r9
  void *obj; // rdi
  TrustLevel v11; // r8d
  unsigned int v12; // esi
  wchar_t *v13; // rax
  char *v14; // rcx
  CCaptureByMoving<CAutoHandle<void *> > capturedCallerToken; // [rsp+58h] [rbp-B0h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszPackageFamilyName; // [rsp+60h] [rbp-A8h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+68h] [rbp-A0h] BYREF
  CAutoHandle<void *> shCallerToken; // [rsp+70h] [rbp-98h] BYREF
  char *callerUIContext; // [rsp+78h] [rbp-90h] OVERLAPPED BYREF
  CMemString<CMemString_PolicyLocalMem> spszPsmKey; // [rsp+80h] [rbp-88h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyLocalMem> > capturedPsmKey; // [rsp+88h] [rbp-80h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > capturedPackageFamilyName; // [rsp+90h] [rbp-78h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > capturedAppId; // [rsp+98h] [rbp-70h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > v25; // [rsp+A0h] [rbp-68h] BYREF
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE awo[40]; // [rsp+B8h] [rbp-50h] OVERLAPPED BYREF
  LauncherDesktopProvider::LaunchFolder activity; // [rsp+E0h] [rbp-28h] BYREF
  LauncherDesktopProvider::LaunchFolder task; // [rsp+220h] [rbp+118h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > v30; // [rsp+368h] [rbp+260h] BYREF

  *(_QWORD *)awo = -2LL;
  LauncherDesktopProvider::LaunchFolder::Start<>(
    (LauncherDesktopProvider::LaunchFolder *)&activity.m_callbackHolder,
    (__int64)pOptions,
    (bool)ppOperation);
  *ppOperation = 0LL;
  shCallerToken._obj = 0LL;
  callerUIContext = 0LL;
  psz = 0LL;
  spszAppId._psz = 0LL;
  capturedPsmKey._value._psz = 0LL;
  CoTaskMemFree(0LL);
  if ( CBrokeredLauncher::_VerifyACRetrieveCallerContextAppIdAndToken(
         (PROCESS_UICONTEXT *)&spszPsmKey,
         (wchar_t **)&shCallerToken,
         (void **)&callerUIContext) < 0 )
    goto LABEL_11;
  LocalFree(0LL);
  if ( CallerIdentity::GetCallingProcessPsmKey(&capturedPsmKey._value._psz) < 0 )
    goto LABEL_11;
  CoTaskMemFree(0LL);
  if ( CallerIdentity::GetCallingProcessPackageFamilyName(&spszAppId._psz) < 0 )
  {
    psz = spszAppId._psz;
LABEL_11:
    v12 = -2147024891;
    obj = shCallerToken._obj;
    goto LABEL_12;
  }
  if ( CheckAndGetCapability(v8, v7, (int *)&spszPackageFamilyName, v9) < 0
    || (LOBYTE(capturedCallerToken._value._obj) = 1, !LODWORD(spszPackageFamilyName._psz)) )
  {
    LOBYTE(capturedCallerToken._value._obj) = 0;
  }
  v25._value._psz = (wchar_t *)shCallerToken._obj;
  obj = 0LL;
  shCallerToken._obj = 0LL;
  capturedAppId._value._psz = spszAppId._psz;
  psz = 0LL;
  spszAppId._psz = 0LL;
  wil::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(
    (CCaptureByMoving<CMemString<CMemString_PolicyLocalMem> > *)&capturedPackageFamilyName,
    &capturedPsmKey._value);
  CaptureByMoving<CAutoHandle<void *>>(
    (CCaptureByMoving<CAutoHandle<void *> > *)&spszPackageFamilyName,
    (CAutoHandle<void *> *)&callerUIContext);
  *(_QWORD *)&awo[8] = 0LL;
  *(_DWORD *)&awo[16] = 7;
  *(_OWORD *)&awo[24] = 0LL;
  LauncherDesktopProvider::LaunchFolder::Split(
    (LauncherDesktopProvider::LaunchFolder *)&activity.m_callbackHolder,
    (LauncherDesktopProvider::LaunchFolder *)&task.m_callbackHolder);
  lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_(
    &v30,
    &v25,
    (const CCaptureByMoving<CMemString<CMemString_PolicyLocalMem> > *)&capturedAppId,
    (const CCaptureByMoving<CAutoHandle<void *> > *)&capturedPackageFamilyName,
    (const CCaptureByMoving<CAutoHandle<void *> > *)&spszPackageFamilyName,
    (const PROCESS_UICONTEXT *)&spszPsmKey,
    (const Windows::Internal::AsyncWindowOperation *)&capturedCallerToken,
    (const Windows::Internal::AsyncWindowOperation *)&awo[8],
    (const LauncherDesktopProvider::LaunchFolder *)&task.m_callbackHolder);
  handler._apartment = STA;
  handler._options = 4;
  handler._dwThreadId = 0;
  v12 = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1___(
          &handler,
          ppOperation,
          v11,
          pFolder,
          pOptions);
  lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_((__int64)&v30);
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)&task.m_callbackHolder);
  v13 = spszPackageFamilyName._psz;
  spszPackageFamilyName._psz = 0LL;
  if ( (unsigned __int64)v13 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v13);
  LocalFree(capturedPackageFamilyName._value._psz);
  CoTaskMemFree(capturedAppId._value._psz);
  CoTaskMemFree(v25._value._psz);
LABEL_12:
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    v12);
  LocalFree(capturedPsmKey._value._psz);
  CoTaskMemFree(psz);
  v14 = callerUIContext;
  callerUIContext = 0LL;
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v14);
  CoTaskMemFree(obj);
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)&activity.m_callbackHolder);
  return v12;
}
