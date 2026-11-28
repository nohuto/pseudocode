/*
 * XREFs of ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802725EC
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180273060 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_b7c5ad97f5facf7cbe34ab74d34b7888___ @ 0x18026EEF8 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_b7c5ad97f5facf7cbe34ab74d34b7888___.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x18027206C (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1802722C4 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchInkGrabApp(CPenWorkspaceExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  CPenWorkspaceExperienceManager *v3; // rcx
  HRESULT v4; // eax
  Windows::Internal::IComPoolTask *ptr; // rbx
  DWORD CurrentThreadId; // eax
  CPenWorkspaceExperienceManager::LaunchInkGrabApp::__l2::<lambda_b7c5ad97f5facf7cbe34ab74d34b7888> lambda; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v10 = -2LL;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_14._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  if ( (int)CPenWorkspaceExperienceManager::LaunchAppAboveLock(this, L"ByoiPrototype_tvh9fk1q2spbg!App") < 0 )
  {
    v4 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(v3, L"ByoiPrototype_tvh9fk1q2spbg!App");
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x5EDu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4);
  }
  lambda.appName = L"ByoiPrototype_tvh9fk1q2spbg!App";
  ptr = Windows::Internal::ComTaskPool::WrapWithTask__lambda_b7c5ad97f5facf7cbe34ab74d34b7888___(&result, &lambda)->ptr_;
  CurrentThreadId = GetCurrentThreadId();
  Windows::Internal::ComTaskPool::RunTask(Any, None, CurrentThreadId, 0, ptr, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  return 0LL;
}
