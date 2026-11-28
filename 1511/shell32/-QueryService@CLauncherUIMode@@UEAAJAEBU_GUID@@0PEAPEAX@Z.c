/*
 * XREFs of ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180080830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIShouldSwitchToDesktop@@U?$InterfaceList@UILayoutPreferencesOnAppLaunch@@U?$InterfaceList@UIExecuteCommandHost@@U?$InterfaceList@UILocalCopyDownloadSettings@@U?$InterfaceList@UIWakeOnRPCCalls@@U?$InterfaceList@UILaunchTargetMonitor@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B7660 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@UIServi.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180126AD0 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

__int64 __fastcall CLauncherUIMode::QueryService(
        CLauncherUIMode *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  IUnknown **GITSitePtr; // rax
  unsigned int Service; // ebx
  unsigned int (__fastcall *v20)(char *, const struct _GUID *, void **); // rdi
  void *v21; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v6 && (*((_BYTE *)this + 88) & 1) != 0 )
    return (unsigned int)-2147467263;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v8 && (*((_BYTE *)this + 88) & 2) != 0 )
    return (unsigned int)-2147467263;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_UntrustedSourceForLaunch.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_UntrustedSourceForLaunch.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_UntrustedSourceForLaunch.SubAuthority;
  if ( !v9 && (*((_BYTE *)this + 88) & 0x10) != 0 )
    return (unsigned int)(**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
                           (char *)this - 32,
                           a3,
                           a4);
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ILocalCopyDownloadSettings.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ILocalCopyDownloadSettings.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ILocalCopyDownloadSettings.Data4;
  if ( !v10 )
    return (unsigned int)(**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
                           (char *)this - 32,
                           a3,
                           a4);
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShouldSwitchToDesktop.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShouldSwitchToDesktop.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShouldSwitchToDesktop.Data4;
  if ( !v11 )
  {
    v20 = (unsigned int (__fastcall *)(char *, const struct _GUID *, void **))**((_QWORD **)this - 4);
    if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IShouldSwitchToDesktop,Microsoft::WRL::Details::InterfaceList<ILayoutPreferencesOnAppLaunch,Microsoft::WRL::Details::InterfaceList<IExecuteCommandHost,Microsoft::WRL::Details::InterfaceList<ILocalCopyDownloadSettings,Microsoft::WRL::Details::InterfaceList<IWakeOnRPCCalls,Microsoft::WRL::Details::InterfaceList<ILaunchTargetMonitor,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      return (unsigned int)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IShouldSwitchToDesktop,Microsoft::WRL::Details::InterfaceList<ILayoutPreferencesOnAppLaunch,Microsoft::WRL::Details::InterfaceList<IExecuteCommandHost,Microsoft::WRL::Details::InterfaceList<ILocalCopyDownloadSettings,Microsoft::WRL::Details::InterfaceList<IWakeOnRPCCalls,Microsoft::WRL::Details::InterfaceList<ILaunchTargetMonitor,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                             (char *)this - 32,
                             a3,
                             a4);
    else
      return v20((char *)this - 32, a3, a4);
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExecuteCommandHost.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExecuteCommandHost.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExecuteCommandHost.Data4;
  if ( !v12 && *((_DWORD *)this + 23) != -1 )
    return (unsigned int)(**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
                           (char *)this - 32,
                           a3,
                           a4);
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LayoutPreferencesOnAppLaunch.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LayoutPreferencesOnAppLaunch.Revision )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LayoutPreferencesOnAppLaunch.SubAuthority;
  if ( !v13 )
    return (unsigned int)(**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
                           (char *)this - 32,
                           a3,
                           a4);
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWakeOnRPCCalls.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWakeOnRPCCalls.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWakeOnRPCCalls.Data4;
  if ( !v14 )
    return (unsigned int)(**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
                           (char *)this - 32,
                           a3,
                           a4);
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LaunchTargetMonitor.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchTargetMonitor.Revision )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LaunchTargetMonitor.SubAuthority;
  if ( !v15 && (*((_BYTE *)this + 88) & 0x20) != 0 )
    return (unsigned int)(**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
                           (char *)this - 32,
                           a3,
                           a4);
  GITSitePtr = (IUnknown **)CWRLObjectWithGITSite::_GetGITSitePtr((CLauncherUIMode *)((char *)this - 32), &v21);
  Service = IUnknown_QueryService(*GITSitePtr, a2, a3, a4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
  return Service;
}
