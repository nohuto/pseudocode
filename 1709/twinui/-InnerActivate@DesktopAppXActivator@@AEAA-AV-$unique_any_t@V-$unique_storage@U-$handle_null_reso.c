/*
 * XREFs of ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x1801DA3BC
 * Callers:
 *     ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x1801D9310 (-ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z.c)
 * Callees:
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18005E150 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800F3EC4 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     ?CentennialActivationRemovePIIfromFilePath@DesktopAppXActivator@@CAPEBGPEBG@Z @ 0x1800F7138 (-CentennialActivationRemovePIIfromFilePath@DesktopAppXActivator@@CAPEBGPEBG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801D2084 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivationShellExecuteError@PEBGPEBGH@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$QEAH@Z @ 0x1801D8794 (--$ActivationShellExecuteError@PEBGPEBGH@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$QEAH@Z.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801D8D10 (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801D8FF8 (--1-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KK@Z @ 0x1801D9510 (-Create@ApplicationIdentityInfo@@SA-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHST.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801D98C4 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x1801DA09C (-GetProcessPath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     ?GetTargetMonitorFromSite@DesktopAppXActivator@@AEAAPEAUHMONITOR__@@XZ @ 0x1801DA310 (-GetTargetMonitorFromSite@DesktopAppXActivator@@AEAAPEAUHMONITOR__@@XZ.c)
 *     ?StartActivity@ActivationShellExec@DesktopAppXProvider@@QEAAXXZ @ 0x1801DAFC0 (-StartActivity@ActivationShellExec@DesktopAppXProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801DB310 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801DBDF4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?TriggerAppInstallerUpdateIfNeeded@DesktopAppXActivator@@CAJPEBG@Z @ 0x1801DBE24 (-TriggerAppInstallerUpdateIfNeeded@DesktopAppXActivator@@CAJPEBG@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBF70 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802ECA30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1802ECA30.c)
 */

// Hidden C++ exception states: #wind=8
wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *__fastcall DesktopAppXActivator::InnerActivate(
        DesktopAppXActivator *this,
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *result,
        HSTRING aumid,
        const wchar_t *executable,
        const wchar_t *arguments,
        unsigned int options,
        unsigned int parentProcessId)
{
  const wchar_t *lpVerb; // rax
  ApplicationIdentityInfo *ptr; // rbx
  PCWSTR StringRawBuffer; // rax
  int v14; // eax
  HMONITOR__ *TargetMonitorFromSite; // rax
  DWORD CurrentProcessId; // eax
  Microsoft::WRL::FtmBase **GITSitePtr; // rax
  HRESULT v18; // eax
  bool v19; // r8
  HRESULT v20; // edx
  DWORD LastError; // ebx
  wchar_t *v22; // rax
  unsigned int v23; // edx
  const char *v24; // r8
  const wchar_t *v25; // rax
  HRESULT updated; // eax
  ApplicationIdentityInfo *v27; // rcx
  Microsoft::WRL::ComPtr<ApplicationIdentityInfo> identity; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int sessionId; // [rsp+28h] [rbp-D8h] BYREF
  int shellExecuteError; // [rsp+2Ch] [rbp-D4h] BYREF
  int v32; // [rsp+30h] [rbp-D0h]
  Microsoft::WRL::Wrappers::HString processPath; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t *packageRelativeExecutable; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> resulta; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t *applicationUserModelId[2]; // [rsp+50h] [rbp-B0h] BYREF
  ApplicationIdentityInfo *v37; // [rsp+60h] [rbp-A0h]
  wil::details::ScopeExitFn<<lambda_7e1abe792e05e5c6aab6b6052eb9f70f> > rundownLicensing; // [rsp+68h] [rbp-98h]
  _SHELLEXECUTEINFOW sei; // [rsp+80h] [rbp-80h] BYREF
  __int64 v40; // [rsp+F0h] [rbp-10h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *v41; // [rsp+F8h] [rbp-8h]
  DesktopAppXProvider::ActivationShellExec shellExecActivity; // [rsp+100h] [rbp+0h] BYREF
  void *retaddr; // [rsp+288h] [rbp+188h]

  v40 = -2LL;
  v41 = result;
  v32 = 0;
  ApplicationIdentityInfo::Create(&identity, aumid, options, parentProcessId);
  ApplicationIdentityInfo::GetProcessPath(identity.ptr_, &processPath, executable);
  memset_0(&sei, 0, sizeof(sei));
  sei.cbSize = 112;
  sei.nShow = 5;
  lpVerb = L"runas";
  if ( (options & 1) == 0 )
    lpVerb = sei.lpVerb;
  sei.lpVerb = lpVerb;
  applicationUserModelId[1] = (wchar_t *)this;
  ptr = identity.ptr_;
  v37 = identity.ptr_;
  if ( identity.ptr_ )
  {
    _InterlockedIncrement(&identity.ptr_->refcount_);
    ptr = v37;
  }
  rundownLicensing.m_exitFunctor.__this = this;
  rundownLicensing.m_exitFunctor.identity.ptr_ = ptr;
  v37 = 0LL;
  rundownLicensing.m_shouldRun = 1;
  if ( IsBeginAcquireStoreLicenseForPackageActivationPresent() )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(identity.ptr_->m_packageFullName.hstr_, 0LL);
    v14 = BeginAcquireStoreLicenseForPackageActivation(StringRawBuffer, 1LL);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_NtStatus(
        retaddr,
        0x140u,
        "shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)(unsigned int)v14);
  }
  sei.fMask |= 0x8800040u;
  sei.lpFile = WindowsGetStringRawBuffer(processPath.hstr_, 0LL);
  sei.lpParameters = arguments;
  TargetMonitorFromSite = DesktopAppXActivator::GetTargetMonitorFromSite(this);
  if ( TargetMonitorFromSite )
  {
    sei.fMask |= 0x200000u;
    sei.hIcon = TargetMonitorFromSite;
  }
  CurrentProcessId = GetCurrentProcessId();
  if ( !ProcessIdToSessionId(CurrentProcessId, &sessionId) )
  {
    wil::details::in1diag3::_Throw_GetLastError(retaddr, 0x155u, "shell\\twinui\\centennial\\centennialactivation.cpp");
    __debugbreak();
  }
  if ( !sessionId )
    sei.fMask |= 0x400u;
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                 &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>,
                 (Microsoft::WRL::FtmBase **)&resulta);
  v18 = CWRLObjectWithGITSite::SetSite(
          identity.ptr_,
          (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider> *)*GITSitePtr);
  if ( v18 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x15Du, "shell\\twinui\\centennial\\centennialactivation.cpp", v18);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&resulta);
  sei.hInstApp = (HINSTANCE__ *)identity.ptr_;
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &shellExecActivity,
    "ActivationShellExec",
    v19);
  shellExecActivity.__vftable = (DesktopAppXProvider::ActivationShellExec_vtbl *)DesktopAppXProvider::ActivationShellExec::`vftable';
  DesktopAppXProvider::ActivationShellExec::StartActivity(&shellExecActivity);
  if ( !ShellExecuteExW(&sei) )
  {
    LastError = GetLastError();
    shellExecuteError = (int)sei.hInstApp;
    if ( executable )
      v22 = DesktopAppXActivator::CentennialActivationRemovePIIfromFilePath(executable);
    else
      v22 = (wchar_t *)pszStatus;
    packageRelativeExecutable = v22;
    applicationUserModelId[0] = (wchar_t *)WindowsGetStringRawBuffer(aumid, 0LL);
    DesktopAppXProvider::Activation::ActivationShellExecuteError<unsigned short const *,unsigned short const *,int>(
      (const wchar_t **)applicationUserModelId,
      (const wchar_t **)&packageRelativeExecutable,
      &shellExecuteError);
    wil::details::in1diag3::Throw_Win32(retaddr, v23, v24, LastError);
    __debugbreak();
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&shellExecActivity, v20);
  rundownLicensing.m_shouldRun = 0;
  shellExecActivity.__vftable = (DesktopAppXProvider::ActivationShellExec_vtbl *)DesktopAppXProvider::ActivationShellExec::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&shellExecActivity);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(&shellExecActivity);
  v25 = WindowsGetStringRawBuffer(identity.ptr_->m_packageFullName.hstr_, 0LL);
  updated = DesktopAppXActivator::TriggerAppInstallerUpdateIfNeeded(v25);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x175u, "shell\\twinui\\centennial\\centennialactivation.cpp", updated);
  result->m_ptr = sei.hProcess;
  v32 = 1;
  if ( ptr )
  {
    rundownLicensing.m_exitFunctor.identity.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> > *)ptr);
  }
  WindowsDeleteString(processPath.hstr_);
  processPath.hstr_ = 0LL;
  v27 = identity.ptr_;
  if ( identity.ptr_ )
  {
    identity.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> > *)v27);
  }
  return result;
}
