/*
 * XREFs of ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x1803D8280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180193F74 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801FB4F8 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x1803D8600 (-GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManag.c)
 */

__int64 __fastcall DevicesFlowExperienceFlow::Execute(DevicesFlowExperienceFlow *this)
{
  unsigned int v2; // edx
  IShellItem *v3; // r8
  HRESULT SelectedItem; // eax
  unsigned int v5; // ebx
  IShellItem2 *ptr; // rbx
  HRESULT v7; // eax
  wchar_t *m_ptr; // rdi
  const QITAB *v9; // rbx
  const wchar_t *piid; // rdx
  size_t v11; // r8
  HRESULT v12; // eax
  Windows::Foundation::IUriRuntimeClassFactory *v13; // rbx
  Microsoft::WRL::Details::Dummy v14; // r8
  __int64 v15; // rax
  HRESULT v16; // eax
  Windows::Foundation::IUriRuntimeClass *v17; // rbx
  HRESULT v18; // eax
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v20; // rbx
  const wchar_t *v21; // rax
  DevicesFlowExperienceFlow *v22; // rcx
  HRESULT v23; // eax
  unsigned int v24; // edx
  int v25; // eax
  Microsoft::WRL::Wrappers::HString path; // [rsp+30h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager> experienceManager; // [rsp+38h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uri; // [rsp+40h] [rbp-9h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > url; // [rsp+48h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> shellItem; // [rsp+50h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> uriFactory; // [rsp+58h] [rbp+Fh] BYREF
  const wchar_t *szUrl; // [rsp+60h] [rbp+17h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v34; // [rsp+68h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  shellItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItem);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, (void **)&shellItem.ptr_);
  v5 = SelectedItem;
  if ( SelectedItem < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x17u,
      "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      SelectedItem);
    goto LABEL_36;
  }
  ptr = shellItem.ptr_;
  url.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &url,
    0LL);
  v7 = ptr->GetDisplayName(ptr, SIGDN_URL, &url.m_ptr);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1Au,
      "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      v7);
    goto LABEL_34;
  }
  m_ptr = url.m_ptr;
  v9 = (const QITAB *)&`IsMsDevicesFlowUri'::`2'::allowedDevicesFlowUri;
  szUrl = url.m_ptr;
  while ( 1 )
  {
    piid = (const wchar_t *)v9->piid;
    v11 = -1LL;
    do
      ++v11;
    while ( piid[v11] );
    if ( !wcsncmp(m_ptr, piid, v11) )
      break;
    v9 = (const QITAB *)((char *)v9 + 8);
    if ( v9 == `CDuiRefThread::QueryInterface'::`2'::qit )
    {
      v5 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1Cu,
        "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        -2147024809);
      goto LABEL_34;
    }
  }
  uriFactory.ptr_ = 0LL;
  v34.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v34, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
  v12 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
          v34.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&uriFactory);
  v5 = v12;
  if ( v12 >= 0 )
  {
    v13 = uriFactory.ptr_;
    uri.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uri);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &szUrl, v14);
    v16 = v13->CreateUri(v13, *(HSTRING__ **)(v15 + 24), &uri.ptr_);
    v5 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x22u,
        "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        v16);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uri);
      goto LABEL_33;
    }
    v17 = uri.ptr_;
    WindowsDeleteString(0LL);
    path.hstr_ = 0LL;
    v18 = v17->get_Path(v17, &path.hstr_);
    v5 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x25u,
        "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        v18);
LABEL_31:
      WindowsDeleteString(path.hstr_);
      path.hstr_ = 0LL;
      goto LABEL_32;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(path.hstr_, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"devicediscovery", -1, 0) == 2 )
    {
      v20 = L"Windows.Internal.ShellExperience.DeviceDiscovery";
    }
    else
    {
      v21 = WindowsGetStringRawBuffer(path.hstr_, 0LL);
      if ( CompareStringOrdinal(v21, -1, L"projection", -1, 0) != 2 )
      {
        v5 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x32u,
          "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          -2147418113);
        goto LABEL_31;
      }
      v20 = L"Windows.Internal.ShellExperience.DisplayTopology";
    }
    experienceManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&experienceManager);
    v23 = DevicesFlowExperienceFlow::GetExperienceManager(v22, v20, &experienceManager.ptr_);
    v5 = v23;
    if ( v23 >= 0 )
    {
      v25 = CoAllowSetForegroundWindow(experienceManager.ptr_, 0LL);
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x37u,
          "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          v25);
      v23 = experienceManager.ptr_->ShowFlyout(experienceManager.ptr_);
      v5 = v23;
      if ( v23 >= 0 )
      {
        v5 = 0;
        goto LABEL_29;
      }
      v24 = 56;
    }
    else
    {
      v24 = 54;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v24,
      "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      v23);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&experienceManager);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1Fu,
    "shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
    v12);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uriFactory);
LABEL_34:
  if ( url.m_ptr )
    CoTaskMemFree(url.m_ptr);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItem);
  return v5;
}
