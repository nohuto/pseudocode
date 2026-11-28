/*
 * XREFs of ?_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ @ 0x18011EA60
 * Callers:
 *     ?AddSessionIdleTaskCompletion@ViewWrapperBase@@UEAAXXZ @ 0x18004C780 (-AddSessionIdleTaskCompletion@ViewWrapperBase@@UEAAXXZ.c)
 *     ?RemoveSessionIdleTaskCompletion@ViewWrapperBase@@UEAAXXZ @ 0x18004C7D0 (-RemoveSessionIdleTaskCompletion@ViewWrapperBase@@UEAAXXZ.c)
 *     ?WindowDestroyed@ViewWrapperBase@@UEAAXPEAUHWND__@@@Z @ 0x18011CC90 (-WindowDestroyed@ViewWrapperBase@@UEAAXPEAUHWND__@@@Z.c)
 *     ?WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z @ 0x18011CEA0 (-WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z.c)
 *     ?PushDesiredNavigationLevelToDerivedClass@ViewWrapperBase@@AEAAXXZ @ 0x18011E768 (-PushDesiredNavigationLevelToDerivedClass@ViewWrapperBase@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?v_GetDesiredNavigationLevel@UAPViewWrapper@@EEAA?AW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@XZ @ 0x1801268A0 (-v_GetDesiredNavigationLevel@UAPViewWrapper@@EEAA-AW4NavigationLevel@ViewManagerInterop@Desktop@.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0VViewWrapperBase@@@?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@QEAA@PEAVViewWrapperBase@@@Z @ 0x180549684 (--$-0VViewWrapperBase@@@-$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@QEAA@PEAVViewWrapperBase.c)
 *     ??$Start@AEAI@AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@SA?AV01@AEAI@Z @ 0x180549840 (--$Start@AEAI@AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@SA-AV01@AEAI@Z.c)
 *     ??$Start@AEAI@RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@SA?AV01@AEAI@Z @ 0x180549884 (--$Start@AEAI@RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@SA-AV01@AEAI@Z.c)
 *     ??$WrapWithTask@V_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_@@@Z @ 0x1805498C8 (--$WrapWithTask@V_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??$WrapWithTask@V_lambda_ec242898f9a2e0c1e50fb5ada640dbc0_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_ec242898f9a2e0c1e50fb5ada640dbc0_@@@Z @ 0x180549914 (--$WrapWithTask@V_lambda_ec242898f9a2e0c1e50fb5ada640dbc0_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180549ABC (--0-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0Is_ea_180549ABC.c)
 *     _lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_::__lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_ @ 0x180549B70 (_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_--__lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_.c)
 *     _lambda_ec242898f9a2e0c1e50fb5ada640dbc0_::__lambda_ec242898f9a2e0c1e50fb5ada640dbc0_ @ 0x180549B98 (_lambda_ec242898f9a2e0c1e50fb5ada640dbc0_--__lambda_ec242898f9a2e0c1e50fb5ada640dbc0_.c)
 *     ??1AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ @ 0x180549BC0 (--1AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ.c)
 *     ??1RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ @ 0x180549BEC (--1RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ViewWrapperBase::_ReconcileSessionIdleTaskCompletion(ViewWrapperBase *this)
{
  __int64 (*v2)(void); // rax
  int DesiredNavigationLevel; // eax
  HRESULT v5; // ebx
  void **v6; // rbx
  __int64 *v7; // rax
  unsigned int v8; // ebx
  __int64 *v9; // rax
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  DWORD dwProcessId; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-C0h] BYREF
  ViewWrapperBase *v13; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A8h] BYREF
  void **v15; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+70h] [rbp-98h]
  void **v17; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v18[320]; // [rsp+1B8h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  v12[1] = -2LL;
  v2 = *(__int64 (**)(void))(*(_QWORD *)this + 128LL);
  if ( (char *)v2 == (char *)UAPViewWrapper::v_GetDesiredNavigationLevel )
    DesiredNavigationLevel = UAPViewWrapper::v_GetDesiredNavigationLevel(this);
  else
    DesiredNavigationLevel = v2();
  if ( (*((_BYTE *)this + 64) & 1) == 0 || !*((_QWORD *)this + 27) || (unsigned int)(DesiredNavigationLevel - 3) > 2 )
  {
    if ( (*((_BYTE *)this + 64) & 2) != 0 )
    {
      ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::Start<unsigned int &>((ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion *)v18);
      Microsoft::WRL::ComPtr<IViewWrapperInternal>::ComPtr<IViewWrapperInternal>(&v10, this);
      v13 = this;
      v14 = v10;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
      wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v15);
      v15 = &ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::`vftable';
      v8 = *((_DWORD *)this + 28);
      v9 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_>(v12, &v13);
      v5 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v8, 0, *v9, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v12);
      lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_::__lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_(&v13);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28E,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
          (const char *)(unsigned int)v5);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
        ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::~RemoveSessionIdleTaskCompletion((ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion *)v18);
        return (unsigned int)v5;
      }
      *((_DWORD *)this + 16) &= ~2u;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
      ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::~RemoveSessionIdleTaskCompletion((ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion *)v18);
    }
    return 0LL;
  }
  if ( (*((_BYTE *)this + 64) & 2) != 0 )
    return 0LL;
  ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::Start<unsigned int &>((ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion *)v18);
  if ( GetWindowThreadProcessId(*((HWND *)this + 27), &dwProcessId) )
  {
    v6 = (void **)*((_QWORD *)this + 27);
    Microsoft::WRL::ComPtr<IViewWrapperInternal>::ComPtr<IViewWrapperInternal>(&v10, this);
    v13 = this;
    v14 = v10;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
    v15 = v6;
    LODWORD(v16) = dwProcessId;
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v17);
    v17 = &ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::`vftable';
    LODWORD(v6) = *((_DWORD *)this + 28);
    v7 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_ec242898f9a2e0c1e50fb5ada640dbc0_>(v12, &v13);
    v5 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, (unsigned int)v6, 0, *v7, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v12);
    lambda_ec242898f9a2e0c1e50fb5ada640dbc0_::__lambda_ec242898f9a2e0c1e50fb5ada640dbc0_(&v13);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x277,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
      goto LABEL_14;
    }
    *((_DWORD *)this + 16) |= 2u;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
    ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::~AddSessionIdleTaskCompletion((ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion *)v18);
    return 0LL;
  }
  v5 = -2147023496;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x261,
    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
    (const char *)0x80070578LL);
LABEL_14:
  ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::~AddSessionIdleTaskCompletion((ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion *)v18);
  return (unsigned int)v5;
}
