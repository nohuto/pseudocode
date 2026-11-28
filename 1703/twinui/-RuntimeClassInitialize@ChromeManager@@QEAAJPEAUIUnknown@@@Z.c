/*
 * XREFs of ?RuntimeClassInitialize@ChromeManager@@QEAAJPEAUIUnknown@@@Z @ 0x1800B6C18
 * Callers:
 *     ??$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChromeManager@@AEAPEAUIUnknown@@@Z @ 0x1800B6A90 (--$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChrom.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCoverWindow@TabletModeCoverWindow@@UEAAJPEAPEAUHWND__@@@Z @ 0x18007C1E0 (-GetCoverWindow@TabletModeCoverWindow@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ??$MakeAndInitialize@VTabletModeCoverWindow@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeCoverWindow@@AEAPEAUIUnknown@@@Z @ 0x1800B6D38 (--$MakeAndInitialize@VTabletModeCoverWindow@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?JointDivider_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B6DC4 (-JointDivider_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VTabletModeCoverWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6F90 (-InternalRelease@-$ComPtr@VTabletModeCoverWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITabletModeCoverWindow@@U?$InterfaceList@UITabletModeChrome@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITabletModeCoverWindow@@U?$InterfaceList@UITabletModeChrome@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800B7018 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@VFtmBase@WRL@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ChromeManager::RuntimeClassInitialize(ChromeManager *this, IUnknown *serviceProvider)
{
  Microsoft::WRL::ComPtr<ITabletModeChrome> *p_m_coverWindow; // rdi
  ITabletModeChrome *ptr; // rcx
  HRESULT v6; // eax
  HRESULT v7; // ebx
  HRESULT v8; // eax
  int Instance; // eax
  HRESULT (__fastcall *GetCoverWindow)(ITabletModeCoverWindow *, HWND__ **); // rax
  int v11; // eax
  const _GUID *v12; // rdx
  ITabletModeChrome *v13; // rcx
  unsigned int v15; // edx
  HRESULT v16; // r9d
  void *retaddr; // [rsp+48h] [rbp+20h]
  Microsoft::WRL::ComPtr<TabletModeCoverWindow> v18; // [rsp+50h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<ITabletModeCoverWindow> coverWindow; // [rsp+58h] [rbp+30h] BYREF
  HWND__ *window; // [rsp+60h] [rbp+38h] BYREF
  IUnknown *arg1; // [rsp+68h] [rbp+40h] BYREF

  p_m_coverWindow = &this->m_coverWindow;
  ptr = this->m_coverWindow.ptr_;
  if ( ptr )
  {
    p_m_coverWindow->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  p_m_coverWindow->ptr_ = 0LL;
  v18.ptr_ = 0LL;
  arg1 = serviceProvider;
  Microsoft::WRL::ComPtr<TabletModeCoverWindow>::InternalRelease(&v18);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<TabletModeCoverWindow,TabletModeCoverWindow,IUnknown * &>(
         &v18.ptr_,
         &arg1);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1DDu,
      "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      v6);
  }
  else
  {
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           v18.ptr_,
           &GUID_2c36ae3a_298c_4659_b51a_0859453e8d8f,
           (void **)&p_m_coverWindow->ptr_);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1DEu,
        "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
        v8);
  }
  Microsoft::WRL::ComPtr<TabletModeCoverWindow>::InternalRelease(&v18);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x68u,
      "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
      v7);
    return (unsigned int)v7;
  }
  coverWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&coverWindow);
  Instance = p_m_coverWindow->ptr_->QueryInterface(
               p_m_coverWindow->ptr_,
               &GUID_2122d367_9c2a_4d30_ba5e_105a9e2c3965,
               (void **)&coverWindow.ptr_);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v15 = 107;
LABEL_23:
    v16 = Instance;
    goto LABEL_24;
  }
  GetCoverWindow = coverWindow.ptr_->GetCoverWindow;
  if ( (char *)GetCoverWindow == (char *)TabletModeCoverWindow::GetCoverWindow )
    v11 = TabletModeCoverWindow::GetCoverWindow(
            (TabletModeCoverWindow *)coverWindow.ptr_,
            (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil> > >,1,1>_vtbl **)&window);
  else
    v11 = GetCoverWindow(coverWindow.ptr_, &window);
  v7 = v11;
  if ( v11 < 0 )
  {
    v16 = v11;
    v15 = 110;
LABEL_24:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
      v16);
    goto LABEL_15;
  }
  v13 = this->m_jointDivider.ptr_;
  if ( v13 )
  {
    this->m_jointDivider.ptr_ = 0LL;
    v13->Release(v13);
  }
  Instance = JointDivider_CreateInstance(window, v12, (void **)&this->m_jointDivider.ptr_);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v15 = 111;
    goto LABEL_23;
  }
  v7 = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&coverWindow);
  return (unsigned int)v7;
}
