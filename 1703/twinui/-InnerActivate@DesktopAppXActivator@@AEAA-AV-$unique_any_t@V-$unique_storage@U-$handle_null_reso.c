/*
 * XREFs of ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x1801F83D8
 * Callers:
 *     ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x1801F71D0 (-ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z.c)
 * Callees:
 *     wil::ScopeExit__lambda_7e1abe792e05e5c6aab6b6052eb9f70f___ @ 0x18001234C (wil--ScopeExit__lambda_7e1abe792e05e5c6aab6b6052eb9f70f___.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180056370 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITabletModeCoverWindow@@U?$InterfaceList@UITabletModeChrome@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B6FB0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@VFtmBase@WRL@M.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x180124CD4 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     ?CentennialActivationRemovePIIfromFilePath@DesktopAppXActivator@@CAPEBGPEBG@Z @ 0x180127130 (-CentennialActivationRemovePIIfromFilePath@DesktopAppXActivator@@CAPEBGPEBG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivationShellExecuteError@PEBGPEBGH@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$QEAH@Z @ 0x1801F61C4 (--$ActivationShellExecuteError@PEBGPEBGH@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$QEAH@Z.c)
 *     ??$Start@$$V@ActivationShellExec@DesktopAppXProvider@@SA?AV01@XZ @ 0x1801F67B8 (--$Start@$$V@ActivationShellExec@DesktopAppXProvider@@SA-AV01@XZ.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801F6E38 (--1-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KK@Z @ 0x1801F73B0 (-Create@ApplicationIdentityInfo@@SA-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHST.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801F7968 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x1801F8124 (-GetProcessPath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     ?GetTargetMonitorFromSite@DesktopAppXActivator@@AEAAPEAUHMONITOR__@@XZ @ 0x1801F832C (-GetTargetMonitorFromSite@DesktopAppXActivator@@AEAAPEAUHMONITOR__@@XZ.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801F9794 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801FA4E0 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801FA510 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UISettingsFlow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802FD270 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceList@UISe.c)
 */

// Hidden C++ exception states: #wind=8
wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *__fastcall DesktopAppXActivator::InnerActivate(
        DesktopAppXActivator *this,
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *result,
        HSTRING aumid,
        wchar_t *executable,
        const wchar_t *arguments,
        unsigned int options,
        unsigned int parentProcessId)
{
  const wchar_t *lpVerb; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchTargetViewSizePreference,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  PCWSTR StringRawBuffer; // rax
  int v14; // eax
  unsigned int v15; // edx
  const char *v16; // r8
  HMONITOR__ *TargetMonitorFromSite; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **GITSitePtr; // rax
  HRESULT v19; // eax
  __int64 v20; // rdx
  bool v21; // r8
  HRESULT v22; // edx
  DWORD LastError; // ebx
  unsigned __int16 *v24; // rax
  unsigned int v25; // edx
  const char *v26; // r8
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchTargetViewSizePreference,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v27; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchTargetViewSizePreference,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v28; // rcx
  Microsoft::WRL::ComPtr<ApplicationIdentityInfo> identity; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> resulta; // [rsp+28h] [rbp-D8h] BYREF
  int shellExecuteError; // [rsp+30h] [rbp-D0h] BYREF
  int v33; // [rsp+34h] [rbp-CCh]
  Microsoft::WRL::Wrappers::HString processPath; // [rsp+38h] [rbp-C8h] BYREF
  DesktopAppXActivator::InnerActivate::__l2::<lambda_7e1abe792e05e5c6aab6b6052eb9f70f> exitFunctor; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::ScopeExitFn<<lambda_7e1abe792e05e5c6aab6b6052eb9f70f> > rundownLicensing; // [rsp+50h] [rbp-B0h] BYREF
  _SHELLEXECUTEINFOW sei; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+E0h] [rbp-20h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *v39; // [rsp+E8h] [rbp-18h]
  DesktopAppXProvider::ActivationShellExec shellExecActivity; // [rsp+F0h] [rbp-10h] BYREF
  void *retaddr; // [rsp+278h] [rbp+178h]

  v38 = -2LL;
  v39 = result;
  v33 = 0;
  ApplicationIdentityInfo::Create(&identity, aumid, options, parentProcessId);
  ApplicationIdentityInfo::GetProcessPath(identity.ptr_, &processPath, executable);
  memset_0(&sei, 0, sizeof(sei));
  sei.cbSize = 112;
  sei.nShow = 5;
  lpVerb = L"runas";
  if ( (options & 1) == 0 )
    lpVerb = sei.lpVerb;
  sei.lpVerb = lpVerb;
  exitFunctor.__this = this;
  exitFunctor.identity = identity;
  if ( identity.ptr_ )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISettingsFlow,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchTargetViewSizePreference,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)identity.ptr_);
  wil::ScopeExit__lambda_7e1abe792e05e5c6aab6b6052eb9f70f___(&rundownLicensing, &exitFunctor);
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchTargetViewSizePreference,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)exitFunctor.identity.ptr_;
  if ( exitFunctor.identity.ptr_ )
  {
    exitFunctor.identity.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
  if ( IsBeginAcquireStoreLicenseForPackageActivationPresent() )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(identity.ptr_->m_packageFullName.hstr_, 0LL);
    v14 = BeginAcquireStoreLicenseForPackageActivation(StringRawBuffer, 1LL);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_NtStatus(retaddr, v15, v16, v14);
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
  GITSitePtr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)CWRLObjectWithGITSite::_GetGITSitePtr(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,1>, &resulta);
  v19 = CWRLObjectWithGITSite::SetSite(identity.ptr_, *GITSitePtr);
  if ( v19 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x1B9u, "shell\\twinui\\centennial\\centennialactivation.cpp", v19);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&resulta);
  sei.hInstApp = (HINSTANCE__ *)identity.ptr_;
  DesktopAppXProvider::ActivationShellExec::Start<>(&shellExecActivity, v20, v21);
  if ( !ShellExecuteExW(&sei) )
  {
    LastError = GetLastError();
    shellExecuteError = (int)sei.hInstApp;
    if ( executable )
      v24 = DesktopAppXActivator::CentennialActivationRemovePIIfromFilePath(executable);
    else
      v24 = (unsigned __int16 *)pszStatus;
    resulta.ptr_ = (IUnknown *)v24;
    exitFunctor.__this = (DesktopAppXActivator *const)WindowsGetStringRawBuffer(aumid, 0LL);
    DesktopAppXProvider::Activation::ActivationShellExecuteError<unsigned short const *,unsigned short const *,int>(
      (const wchar_t **)&exitFunctor,
      (const wchar_t **)&resulta,
      &shellExecuteError);
    wil::details::in1diag3::Throw_Win32(retaddr, v25, v26, LastError);
    __debugbreak();
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&shellExecActivity, v22);
  rundownLicensing.m_shouldRun = 0;
  shellExecActivity.__vftable = (DesktopAppXProvider::ActivationShellExec_vtbl *)DesktopAppXProvider::ActivationShellExec::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&shellExecActivity);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(&shellExecActivity);
  result->m_ptr = sei.hProcess;
  v33 = 1;
  v27 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchTargetViewSizePreference,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)rundownLicensing.m_exitFunctor.identity.ptr_;
  if ( rundownLicensing.m_exitFunctor.identity.ptr_ )
  {
    rundownLicensing.m_exitFunctor.identity.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v27);
  }
  WindowsDeleteString(processPath.hstr_);
  processPath.hstr_ = 0LL;
  v28 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchTargetViewSizePreference,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)identity.ptr_;
  if ( identity.ptr_ )
  {
    identity.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v28);
  }
  return result;
}
