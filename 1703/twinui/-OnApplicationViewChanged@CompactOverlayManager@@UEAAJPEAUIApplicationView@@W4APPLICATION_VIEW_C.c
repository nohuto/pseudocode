/*
 * XREFs of ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18006DDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x18006D3E0 (-IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18006D810 (-ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18006DDC8 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800796E0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayManager::OnApplicationViewChanged(
        CompactOverlayManager *this,
        IApplicationView *view,
        __int64 change,
        IUnknown *__formal)
{
  HRESULT v7; // ebx
  CompactOverlayPositioner *celem; // rcx
  __int64 (__fastcall *vecDelDtor)(CompactOverlayPositioner *, IApplicationView *); // rax
  int v10; // eax
  IApplicationView_vtbl *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned __int64 *p_celem; // rbx
  int v15; // r14d
  CompactOverlayPositioner *v16; // rcx
  int v17; // eax
  CompactOverlayPositioner *v18; // rcx
  int v19; // eax
  IApplicationView_vtbl *v20; // rax
  int v21; // eax
  ITaskService *ptr; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  HRESULT v25; // eax
  int v26; // eax
  unsigned int v27; // edx
  int v28; // eax
  HRESULT Service; // eax
  __int64 v30; // rbx
  __int64 v31; // [rsp+30h] [rbp-20h] BYREF
  __int64 v32; // [rsp+38h] [rbp-18h] BYREF
  __int64 v33; // [rsp+40h] [rbp-10h] BYREF
  __int64 v34; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<ITaskService> result; // [rsp+80h] [rbp+30h] BYREF

  if ( !*(_DWORD *)&this->m_appCollectionCookie.m_unregisterFunction._Space._Buffer[32] )
    return 0LL;
  if ( (_DWORD)change == 1 )
  {
    if ( this->_rgPublish._celem
      || (Service = CImmersiveShellComponent::QueryService(
                      (CImmersiveShellComponent *)&this[-1].m_currentFullscreenMonitors._Vec._Mylast,
                      &GUID_5129a4c9_ab2d_400d_a466_0363c76b4179,
                      &GUID_5129a4c9_ab2d_400d_a466_0363c76b4179,
                      (void **)&this->_rgPublish._celem),
          v7 = Service,
          Service >= 0) )
    {
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x285u,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        Service);
    }
    if ( v7 < 0 )
    {
      v27 = 522;
      goto LABEL_61;
    }
    celem = (CompactOverlayPositioner *)this->_rgPublish._celem;
    vecDelDtor = (__int64 (__fastcall *)(CompactOverlayPositioner *, IApplicationView *))celem->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<ICompactOverlayPositionerTest,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<ICompactOverlayPositionerTest,Microsoft::WRL::Details::Nil> > > >,0,1>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::IObjectWithSite::IUnknown::__vftable[1].__vecDelDtor;
    if ( vecDelDtor == CompactOverlayPositioner::ViewClosed )
      v10 = CompactOverlayPositioner::ViewClosed(celem, view);
    else
      v10 = ((__int64 (__fastcall *)(CompactOverlayPositioner *, IApplicationView *, __int64, IUnknown *))vecDelDtor)(
              celem,
              view,
              change,
              __formal);
    v7 = v10;
    if ( v10 < 0 )
    {
      v27 = 523;
      goto LABEL_61;
    }
    v11 = view->__vftable;
    v34 = 0LL;
    v33 = 0LL;
    if ( v11->QueryInterface(view, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&v33) < 0 )
    {
      v20 = view->__vftable;
      v32 = 0LL;
      if ( v20->QueryInterface(view, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&v32) >= 0 )
      {
        v31 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 24LL))(v32, &v31) >= 0 )
        {
          result.ptr_ = 0LL;
          v21 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, Microsoft::WRL::ComPtr<ITaskService> *))(*(_QWORD *)v31 + 24LL))(
                  v31,
                  5LL,
                  &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                  &result);
          if ( v21 == -2147023728 )
          {
            v30 = v31;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&result);
            v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<ITaskService> *))(*(_QWORD *)v30 + 24LL))(
                    v30,
                    0LL,
                    &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                    &result);
          }
          if ( v21 >= 0 )
            ((void (__fastcall *)(ITaskService *, __int64 *))result.ptr_->GetTypeInfo)(result.ptr_, &v34);
          ptr = result.ptr_;
          if ( result.ptr_ )
          {
            result.ptr_ = 0LL;
            ptr->Release(ptr);
          }
        }
        v23 = v31;
        if ( v31 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
      }
      v24 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 24LL))(v33, &v34);
    }
    v12 = v33;
    v13 = v34;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v13 == this->_rgPublish._celemCapacity )
      this->_rgPublish._celemCapacity = 0LL;
    return 0LL;
  }
  if ( (int)change <= 6 )
    return 0LL;
  if ( (int)change <= 8 )
  {
    p_celem = &this->_rgPublish._celem;
    if ( this->_rgPublish._celem
      || (v25 = CImmersiveShellComponent::QueryService(
                  (CImmersiveShellComponent *)&this[-1].m_currentFullscreenMonitors._Vec._Mylast,
                  &GUID_5129a4c9_ab2d_400d_a466_0363c76b4179,
                  &GUID_5129a4c9_ab2d_400d_a466_0363c76b4179,
                  (void **)p_celem),
          v15 = v25,
          v25 >= 0) )
    {
      v15 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x285u,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v25);
    }
    if ( v15 >= 0 )
    {
      v16 = (CompactOverlayPositioner *)*p_celem;
      v17 = *(__int64 (__fastcall **)(CompactOverlayPositioner *, IApplicationView *, int *))(*(_QWORD *)*p_celem + 56LL) == CompactOverlayPositioner::IsCompactOverlayMode
          ? CompactOverlayPositioner::IsCompactOverlayMode(v16, view, (int *)&result)
          : (*(unsigned __int64 (__fastcall **)(CompactOverlayPositioner *, IApplicationView *, Microsoft::WRL::ComPtr<ITaskService> *))(*(_QWORD *)*p_celem + 56LL))(
              v16,
              view,
              &result);
      if ( v17 >= 0 && LODWORD(result.ptr_) )
      {
        v28 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 80));
        v7 = v28;
        if ( v28 < 0 )
        {
          v27 = 546;
          goto LABEL_61;
        }
        v7 = (*(__int64 (__fastcall **)(unsigned __int64, IApplicationView *, __int64))(*(_QWORD *)this->_rgPublish._celem
                                                                                      + 128LL))(
               this->_rgPublish._celem,
               view,
               1LL);
        if ( v7 < 0 )
        {
          v27 = 547;
          goto LABEL_61;
        }
      }
    }
    return 0LL;
  }
  if ( (_DWORD)change != 13
    || (int)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 80)) < 0 )
  {
    return 0LL;
  }
  v18 = (CompactOverlayPositioner *)this->_rgPublish._celem;
  v19 = *(__int64 (__fastcall **)(CompactOverlayPositioner *, IApplicationView *, int *))&v18->gap28[16] == CompactOverlayPositioner::IsCompactOverlayMode
      ? CompactOverlayPositioner::IsCompactOverlayMode(v18, view, (int *)&result)
      : (*(unsigned __int64 (__fastcall **)(CompactOverlayPositioner *, IApplicationView *, Microsoft::WRL::ComPtr<ITaskService> *))&v18->gap28[16])(
          v18,
          view,
          &result);
  if ( v19 < 0 || !LODWORD(result.ptr_) )
    return 0LL;
  v26 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 80));
  v7 = v26;
  if ( v26 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(unsigned __int64, IApplicationView *))(*(_QWORD *)this->_rgPublish._celem + 120LL))(
           this->_rgPublish._celem,
           view);
    if ( v7 < 0 )
    {
      v27 = 538;
      goto LABEL_61;
    }
    return 0LL;
  }
  v27 = 537;
LABEL_61:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v27,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v7);
  return (unsigned int)v7;
}
