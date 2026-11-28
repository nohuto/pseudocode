/*
 * XREFs of ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048154
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048740 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1800110D0 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180034BAC (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180034C00 (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180034C28 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ?OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180041760 (-OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_PropertySet@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800572F0 (-get_PropertySet@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIPropertySet@Collections.c)
 *     ?GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z @ 0x1800C9794 (-GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z.c)
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z @ 0x1800C97E0 (-GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
__int64 __fastcall CSingleViewShellExperience::OnViewPropertiesChangedBase(
        CSingleViewShellExperience *this,
        CShellExperienceViewStateChangedEventArgs *args)
{
  HRESULT (__fastcall *Release)(Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, Windows::Foundation::Collections::IPropertySet **); // rax
  HRESULT PropertySet; // eax
  unsigned int v6; // ebx
  Windows::Foundation::Collections::IPropertySet *ptr; // rcx
  HRESULT v8; // eax
  __int64 v9; // rbx
  HRESULT v10; // eax
  bool v11; // r8
  char v12; // si
  IInspectable *pI; // rbx
  IInspectable *v14; // rcx
  HRESULT Size; // eax
  __int64 v16; // rbx
  HRESULT v17; // eax
  bool v18; // r8
  char v19; // si
  IInspectable *v20; // rbx
  IInspectable *v21; // rcx
  HRESULT Boolean; // eax
  SingleViewShellExperienceEventHandler *eventHandler; // rcx
  __int64 (__fastcall *OnViewPropertiesChanging)(CStartExperienceManager *, CSingleViewShellExperience *); // rax
  CSingleViewShellExperience::PendingViewAction pendingViewAction; // r10d
  CSingleViewShellExperience::PendingViewActionShowFlags pendingViewShowFlags; // r9d
  int v27; // r8d
  CSingleViewShellExperience::ShowOptions v28; // edx
  RoVariant v30; // [rsp+28h] [rbp-39h] BYREF
  RoVariant::Accessor v31; // [rsp+38h] [rbp-29h] BYREF
  _BYTE value[24]; // [rsp+48h] [rbp-19h] OVERLAPPED BYREF
  __int64 v33; // [rsp+60h] [rbp-1h]
  Microsoft::WRL::Wrappers::HStringReference v34; // [rsp+68h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v33 = -2LL;
  v30._pI = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v30);
  Release = (HRESULT (__fastcall *)(Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, Windows::Foundation::Collections::IPropertySet **))args->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil> > > >,0,0>::IInspectable::IUnknown::__vftable[1].Release;
  if ( (char *)Release == (char *)CShellExperienceViewStateChangedEventArgs::get_PropertySet )
    PropertySet = CShellExperienceViewStateChangedEventArgs::get_PropertySet(
                    args,
                    (Windows::Foundation::Collections::IPropertySet **)&v30);
  else
    PropertySet = Release(
                    (Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *)args,
                    (Windows::Foundation::Collections::IPropertySet **)&v30);
  v6 = PropertySet;
  if ( PropertySet < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x225u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      PropertySet);
LABEL_33:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v30);
    return v6;
  }
  if ( !v30._pI )
  {
    v6 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x227u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      -2147467259);
    goto LABEL_33;
  }
  ptr = this->_propertySet.ptr_;
  this->_propertySet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)v30._pI;
  v30._pI = ptr;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v30);
  *(_QWORD *)value = 0LL;
  v8 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         &this->_propertySet,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > >)value);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x22Cu,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v8);
  }
  else
  {
    *(_QWORD *)&value[8] = 0LL;
    *(_DWORD *)&value[16] = 0;
    this->_desiredSize = 0LL;
    v9 = *(_QWORD *)value;
    v31._pI = (IInspectable *)&value[8];
    *(_QWORD *)&v31._hrState = 0LL;
    v34.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v34, L"desiredSize", 0xCu, 0xBu);
    v10 = (*(__int64 (__fastcall **)(__int64, HSTRING__ *, HRESULT *))(*(_QWORD *)v9 + 48LL))(
            v9,
            v34.hstr_,
            &v31._hrState);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x233u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v10);
      v12 = 0;
    }
    else
    {
      v12 = 1;
    }
    v34.hstr_ = 0LL;
    pI = v31._pI;
    RoVariant::RoVariant(&v30, *(IInspectable **)&v31._hrState, v11);
    v14 = (IInspectable *)pI->__vftable;
    pI->__vftable = (IInspectable_vtbl *)v30._pI;
    v30._pI = v14;
    LODWORD(v14) = pI[1].__vftable;
    LODWORD(pI[1].__vftable) = v30._hrState;
    v30._hrState = (int)v14;
    RoVariant::~RoVariant(&v30);
    if ( v12 )
    {
      v31 = *(RoVariant::Accessor *)&value[8];
      Size = RoVariant::Accessor::GetSize(&v31, &this->_desiredSize);
      if ( Size < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x235u,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          Size);
    }
    this->_fullScreen = 0;
    v16 = *(_QWORD *)value;
    v31._pI = (IInspectable *)&value[8];
    *(_QWORD *)&v31._hrState = 0LL;
    v34.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v34, L"fullScreen", 0xBu, 0xAu);
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING__ *, HRESULT *))(*(_QWORD *)v16 + 48LL))(
            v16,
            v34.hstr_,
            &v31._hrState);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x239u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v17);
      v19 = 0;
    }
    else
    {
      v19 = 1;
    }
    v34.hstr_ = 0LL;
    v20 = v31._pI;
    RoVariant::RoVariant(&v30, *(IInspectable **)&v31._hrState, v18);
    v21 = (IInspectable *)v20->__vftable;
    v20->__vftable = (IInspectable_vtbl *)v30._pI;
    v30._pI = v21;
    LODWORD(v21) = v20[1].__vftable;
    LODWORD(v20[1].__vftable) = v30._hrState;
    v30._hrState = (int)v21;
    RoVariant::~RoVariant(&v30);
    if ( v19 )
    {
      v31 = *(RoVariant::Accessor *)&value[8];
      Boolean = RoVariant::Accessor::GetBoolean(&v31, &this->_fullScreen);
      if ( Boolean < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x23Bu,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          Boolean);
    }
    eventHandler = this->_eventHandler;
    OnViewPropertiesChanging = (__int64 (__fastcall *)(CStartExperienceManager *, CSingleViewShellExperience *))eventHandler->OnViewPropertiesChanging;
    if ( OnViewPropertiesChanging == CStartExperienceManager::OnViewPropertiesChanging )
      CStartExperienceManager::OnViewPropertiesChanging((CStartExperienceManager *)eventHandler, this);
    else
      OnViewPropertiesChanging((CStartExperienceManager *)eventHandler, this);
    if ( this->_viewState == Visible && this->_viewWrapper.ptr_ )
    {
      this->_viewState = NotVisible;
      pendingViewAction = this->_pendingViewAction;
      pendingViewShowFlags = this->_pendingViewShowFlags;
      v27 = pendingViewShowFlags & 1 | 2;
      if ( (pendingViewShowFlags & 2) == 0 )
        v27 = this->_pendingViewShowFlags & 1;
      v28 = v27 | 4;
      if ( (pendingViewShowFlags & 4) == 0 )
        v28 = v27;
      *(_QWORD *)&this->_pendingViewAction = 0LL;
      if ( pendingViewAction == Telemetry )
        CSingleViewShellExperience::ShowViewAsync(this, v28);
    }
    v6 = 0;
    RoVariant::~RoVariant((RoVariant *)&value[8]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)value);
  return v6;
}
