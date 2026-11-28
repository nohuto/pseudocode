/*
 * XREFs of ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x1800546F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180053FB4 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180054650 (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180055020 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CShellExperienceDispatcher::QueueEvent(
        CShellExperienceDispatcher *this,
        int viewId,
        const wchar_t *pszEventName,
        IUnknown *pBufferUnk)
{
  IUnknown *v4; // r12
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil>,1,0> *v6; // r15
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v7; // rdi
  __int64 v8; // r13
  ICallingProcessInfo *v9; // rbx
  ShellExperienceView *v10; // rsi
  ShellExperienceView *v11; // r15
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  __int64 ptr_low; // r12
  Windows::Foundation::Collections::Detail::IPropertySetSerializer *v14; // rcx
  CShellExperienceDispatcher *v15; // r13
  bool v16; // si
  int v17; // esi
  unsigned __int64 v18; // rbx
  Windows::Foundation::Collections::IPropertySet *v19; // r9
  int v20; // eax
  signed int v21; // eax
  HSTRING v22; // rbx
  Windows::Foundation::Collections::IPropertySet *v23; // rcx
  __int64 v24; // rax
  HRESULT v25; // eax
  Windows::Foundation::Collections::Detail::IPropertySetSerializer *v26; // rcx
  Windows::Storage::Streams::IBuffer *v27; // rcx
  HRESULT v28; // eax
  Windows::Foundation::Collections::IPropertySet *v29; // rcx
  HRESULT v31; // eax
  HRESULT v32; // eax
  HRESULT v33; // r9d
  unsigned int v34; // edx
  unsigned int v35; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Detail::IPropertySetSerializer> serializer; // [rsp+30h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+38h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> buffer; // [rsp+40h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v39; // [rsp+48h] [rbp-51h] BYREF
  Microsoft::WRL::Wrappers::HString eventName; // [rsp+50h] [rbp-49h] BYREF
  int v41; // [rsp+58h] [rbp-41h]
  Microsoft::WRL::Wrappers::Details::SyncLockShared result; // [rsp+60h] [rbp-39h] BYREF
  IUnknown *v43; // [rsp+68h] [rbp-31h]
  CShellExperienceDispatcher *v44; // [rsp+70h] [rbp-29h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+78h] [rbp-21h]
  __int64 v46; // [rsp+80h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-11h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+7h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v46 = -2LL;
  v4 = pBufferUnk;
  v43 = pBufferUnk;
  v41 = viewId;
  v6 = &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil>,1,0>;
  v44 = (CShellExperienceDispatcher *)((char *)this - 144);
  v7 = 0LL;
  viewWrapper.ptr_ = 0LL;
  v8 = ~viewId;
  v9 = 0LL;
  v39.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::SRWLock *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil>,1,0>
  + 34,
    &result);
  v10 = (ShellExperienceView *)v6[27].__vftable;
  v11 = (ShellExperienceView *)v6[26].__vftable;
  if ( v11 != v10 )
  {
    do
    {
      ptr = v11->_viewWrapper.ptr_;
      ptr_low = 0LL;
      LODWORD(buffer.ptr_) = 0;
      serializer.ptr_ = 0LL;
      if ( ptr->QueryInterface(ptr, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&serializer.ptr_) < 0
        || ((int (__fastcall *)(Windows::Foundation::Collections::Detail::IPropertySetSerializer *, Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> *))serializer.ptr_->Serialize)(
             serializer.ptr_,
             &buffer) < 0 )
      {
        v14 = serializer.ptr_;
        if ( serializer.ptr_ )
        {
          serializer.ptr_ = 0LL;
          v14->Release(v14);
        }
      }
      else
      {
        ptr_low = SLODWORD(buffer.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializer);
      }
      if ( ptr_low == v8 )
        break;
      ++v11;
    }
    while ( v11 != v10 );
    v4 = v43;
  }
  v15 = v44;
  if ( v11 == v44->_views._Mylast )
  {
    if ( result.sync_ )
      ReleaseSRWLockShared(result.sync_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39);
LABEL_19:
    eventName.hstr_ = 0LL;
    v17 = -2147467261;
    if ( pszEventName )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( pszEventName[v18] );
      if ( v18 > 0xFFFFFFFF )
      {
        v17 = -2147024362;
      }
      else
      {
        WindowsDeleteString(0LL);
        eventName.hstr_ = 0LL;
        v17 = WindowsCreateString(pszEventName, v18, &eventName.hstr_);
        if ( v17 >= 0 )
        {
          v19 = 0LL;
          propertySet.ptr_ = 0LL;
          if ( !v4 )
          {
LABEL_42:
            if ( v7 )
            {
              v28 = CShellExperienceDispatcher::_NotifyListener(
                      v15,
                      v7,
                      ShellExperienceViewState_EventQueued,
                      eventName.hstr_,
                      v19);
              if ( v28 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0x35Au,
                  "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexper"
                  "iencedispatcher.cpp",
                  v28);
              goto LABEL_45;
            }
            v32 = CShellExperienceDispatcher::_BufferQueuedEvent(v15, v41, eventName.hstr_, v19);
            v17 = v32;
            if ( v32 >= 0 )
            {
LABEL_45:
              v17 = 0;
              goto LABEL_46;
            }
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x365u,
              "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
              v32);
LABEL_46:
            v29 = propertySet.ptr_;
            if ( propertySet.ptr_ )
            {
              propertySet.ptr_ = 0LL;
              v29->Release(v29);
            }
            goto LABEL_48;
          }
          buffer.ptr_ = 0LL;
          v20 = ((__int64 (__fastcall *)(IUnknown *, GUID *, Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> *, _QWORD))v4->QueryInterface)(
                  v4,
                  &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
                  &buffer,
                  0LL);
          v17 = v20;
          if ( v20 < 0 )
          {
            v33 = v20;
            v34 = 846;
          }
          else
          {
            string = 0LL;
            v21 = WindowsCreateStringReference(
                    RuntimeClass_Windows_Foundation_Collections_ValueSet,
                    0x27u,
                    &hstringHeader,
                    &string);
            if ( v21 < 0 )
            {
              RaiseException(v21, 1u, 0, 0LL);
              JUMPOUT(0x180160F24LL);
            }
            v22 = string;
            v23 = propertySet.ptr_;
            if ( propertySet.ptr_ )
            {
              propertySet.ptr_ = 0LL;
              v23->Release(v23);
            }
            propertySet.ptr_ = 0LL;
            v17 = RoActivateInstance(v22, &v39);
            if ( v17 >= 0 )
            {
              v24 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
                  - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
              if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
                v24 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
                    - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
              if ( v24 )
              {
                v17 = v39.ptr_->QueryInterface(
                        v39.ptr_,
                        &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                        (void **)&propertySet);
                v39.ptr_->Release(v39.ptr_);
              }
              else
              {
                propertySet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)v39.ptr_;
              }
              if ( v17 >= 0 )
              {
                serializer.ptr_ = 0LL;
                v25 = RoCreatePropertySetSerializer(&serializer);
                v17 = v25;
                if ( v25 < 0 )
                {
                  v35 = 851;
                }
                else
                {
                  v25 = serializer.ptr_->Deserialize(serializer.ptr_, propertySet.ptr_, buffer.ptr_);
                  v17 = v25;
                  if ( v25 >= 0 )
                  {
                    v26 = serializer.ptr_;
                    if ( serializer.ptr_ )
                    {
                      serializer.ptr_ = 0LL;
                      v26->Release(v26);
                    }
                    v27 = buffer.ptr_;
                    if ( buffer.ptr_ )
                    {
                      buffer.ptr_ = 0LL;
                      v27->Release(v27);
                    }
                    v19 = propertySet.ptr_;
                    goto LABEL_42;
                  }
                  v35 = 852;
                }
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  v35,
                  "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexper"
                  "iencedispatcher.cpp",
                  v25);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializer);
LABEL_70:
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&buffer);
                goto LABEL_46;
              }
            }
            v33 = v17;
            v34 = 847;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v34,
            "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
            v33);
          goto LABEL_70;
        }
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x347u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v17);
LABEL_48:
    WindowsDeleteString(eventName.hstr_);
    eventName.hstr_ = 0LL;
    goto LABEL_49;
  }
  v16 = v11->_experience.hstr_ == 0LL;
  if ( v11->_viewWrapper.ptr_ )
  {
    v9 = (ICallingProcessInfo *)v11->_viewWrapper.ptr_;
    v11->_viewWrapper.ptr_->AddRef(v11->_viewWrapper.ptr_);
    v39.ptr_ = v9;
  }
  if ( result.sync_ )
    ReleaseSRWLockShared(result.sync_);
  if ( !v16
    || (v31 = CShellExperienceDispatcher::_InitializeExperienceId(
                v15,
                (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v9),
        v17 = v31,
        v31 >= 0) )
  {
    if ( v9 )
      v9->AddRef(v9);
    v7 = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v9;
    viewWrapper.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v9;
    if ( v9 )
      v9->Release(v9);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x4B5u,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    v31);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39);
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x344u,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    v17);
LABEL_49:
  if ( v7 )
    v7->Release(v7);
  return (unsigned int)v17;
}
