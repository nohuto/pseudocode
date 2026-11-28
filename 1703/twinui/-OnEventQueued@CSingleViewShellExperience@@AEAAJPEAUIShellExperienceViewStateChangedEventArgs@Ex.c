/*
 * XREFs of ?OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048440
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048740 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180041290 (-OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAU.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_PropertySet@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800572F0 (-get_PropertySet@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIPropertySet@Collections.c)
 *     ?get_AppUserModelId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800573D0 (-get_AppUserModelId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ??$Start@PEBGPEBG@OnEventQueued@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0@Z @ 0x180090AF0 (--$Start@PEBGPEBG@OnEventQueued@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0@Z.c)
 *     ??$OnEventQueued_EventName@PEBGPEBGPEBG@OnEventQueued@SingleViewExperienceTelemetry@@SAX$$QEAPEBG00@Z @ 0x180090BCC (--$OnEventQueued_EventName@PEBGPEBGPEBG@OnEventQueued@SingleViewExperienceTelemetry@@SAX$$QEAPEB.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180090E7C (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1OnEventQueued@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x1800930E4 (--1OnEventQueued@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSingleViewShellExperience::OnEventQueued(
        CSingleViewShellExperience *this,
        CContactVideoCallActivatedEventArgs *args)
{
  HRESULT (__fastcall *v4)(Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, HSTRING__ **); // rax
  HRESULT AppUserModelId; // eax
  unsigned int v6; // ebx
  HRESULT (__fastcall *v7)(Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, Windows::Foundation::Collections::IPropertySet **); // rax
  int v8; // eax
  SingleViewShellExperienceEventHandler *eventHandler; // rcx
  __int64 (__fastcall *OnEventQueued)(CStartExperienceManager *, CSingleViewShellExperience *, HSTRING__ *, Windows::Foundation::Collections::IPropertySet *); // rax
  int v11; // eax
  HRESULT v12; // edx
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v16; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *experienceId; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t *StringRawBuffer; // [rsp+50h] [rbp-B8h] BYREF
  wchar_t *aumid; // [rsp+58h] [rbp-B0h] BYREF
  SingleViewExperienceTelemetry::OnEventQueued activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  activity.__vftable = (SingleViewExperienceTelemetry::OnEventQueued_vtbl *)-2LL;
  experienceId = (wchar_t *)WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  SingleViewExperienceTelemetry::OnEventQueued::Start<unsigned short const *,unsigned short const *>(
    (SingleViewExperienceTelemetry::OnEventQueued *)&activity.m_callbackHolder,
    (const wchar_t **)&StringRawBuffer,
    (const wchar_t **)&experienceId);
  WindowsDeleteString(0LL);
  propertySet.ptr_ = 0LL;
  v4 = (HRESULT (__fastcall *)(Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, HSTRING__ **))args->CThreadRefTaker::__vftable[8].~CContactVideoCallActivatedEventArgs;
  if ( (char *)v4 == (char *)Windows::ApplicationModel::Actions::CActionArgsImpl::get_AppUserModelId )
    AppUserModelId = Windows::ApplicationModel::Actions::CActionArgsImpl::get_AppUserModelId(
                       args,
                       (HSTRING__ **)&propertySet);
  else
    AppUserModelId = v4(
                       (Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *)args,
                       (HSTRING__ **)&propertySet);
  v6 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x26Fu,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      AppUserModelId);
    goto LABEL_12;
  }
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer((HSTRING)propertySet.ptr_, 0LL);
  experienceId = (wchar_t *)WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  aumid = (wchar_t *)WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  SingleViewExperienceTelemetry::OnEventQueued::OnEventQueued_EventName<unsigned short const *,unsigned short const *,unsigned short const *>(
    (const wchar_t **)&aumid,
    (const wchar_t **)&experienceId,
    (const wchar_t **)&StringRawBuffer);
  v16.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  v7 = (HRESULT (__fastcall *)(Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, Windows::Foundation::Collections::IPropertySet **))args->CThreadRefTaker::__vftable[9].~CContactVideoCallActivatedEventArgs;
  if ( (char *)v7 == (char *)CShellExperienceViewStateChangedEventArgs::get_PropertySet )
    v8 = CShellExperienceViewStateChangedEventArgs::get_PropertySet(
           (CShellExperienceViewStateChangedEventArgs *)args,
           (Windows::Foundation::Collections::IPropertySet **)&v16);
  else
    v8 = v7(
           (Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *)args,
           (Windows::Foundation::Collections::IPropertySet **)&v16);
  v6 = v8;
  if ( v8 < 0 )
  {
    v14 = 628;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v6);
    goto LABEL_11;
  }
  eventHandler = this->_eventHandler;
  OnEventQueued = (__int64 (__fastcall *)(CStartExperienceManager *, CSingleViewShellExperience *, HSTRING__ *, Windows::Foundation::Collections::IPropertySet *))eventHandler->OnEventQueued;
  if ( OnEventQueued == CStartExperienceManager::OnEventQueued )
    v11 = CStartExperienceManager::OnEventQueued(
            (CStartExperienceManager *)eventHandler,
            this,
            (HSTRING__ *)propertySet.ptr_,
            (Windows::Foundation::Collections::IPropertySet *)v16.ptr_);
  else
    v11 = OnEventQueued(
            (CStartExperienceManager *)eventHandler,
            this,
            (HSTRING__ *)propertySet.ptr_,
            (Windows::Foundation::Collections::IPropertySet *)v16.ptr_);
  v6 = v11;
  if ( v11 < 0 )
  {
    v14 = 629;
    goto LABEL_19;
  }
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    v12);
  v6 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
LABEL_12:
  WindowsDeleteString((HSTRING)propertySet.ptr_);
  propertySet.ptr_ = 0LL;
  SingleViewExperienceTelemetry::OnEventQueued::~OnEventQueued((SingleViewExperienceTelemetry::OnEventQueued *)&activity.m_callbackHolder);
  return v6;
}
