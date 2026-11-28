/*
 * XREFs of ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18042CE18
 * Callers:
 *     ?Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18042CDE0 (-Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UEAAJPEBG0PEB.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009C150 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18042A4D0 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationWithProgressCompletedHandler@PEAVDeplo.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042A8BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 *     ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ @ 0x18042B220 (--1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x18042C048 (-StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_902bf608e82acc00165d9a3a27e11abe___ @ 0x18042C980 (Windows--Internal--ComTaskPool--QueueTask__lambda_902bf608e82acc00165d9a3a27e11abe___.c)
 *     _lambda_902bf608e82acc00165d9a3a27e11abe_::__lambda_902bf608e82acc00165d9a3a27e11abe_ @ 0x18042CCB8 (_lambda_902bf608e82acc00165d9a3a27e11abe_--__lambda_902bf608e82acc00165d9a3a27e11abe_.c)
 *     ?ParseLaunchDetailsXml@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@1@Z @ 0x18042D3E8 (-ParseLaunchDetailsXml@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@.c)
 *     ?UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x18043CAB0 (-UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ActivateHelper(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        const wchar_t *appUserModelId,
        wchar_t *invokedArgs,
        const NOTIFICATION_USER_INPUT_DATA *inputData,
        unsigned int count)
{
  Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *v8; // rcx
  HRESULT v9; // ebx
  Microsoft::WRL::Details::Dummy v10; // r8
  __int64 v11; // rax
  HRESULT v12; // eax
  unsigned int v13; // edx
  Microsoft::WRL::Details::Dummy v14; // r8
  __int64 v15; // rax
  const wchar_t *StringRawBuffer; // rbx
  bool v17; // r8
  Windows::Internal::TaskApartment v18; // ecx
  Windows::Internal::MoveOnCopy<Microsoft::WRL::Wrappers::HString> path; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::MoveOnCopy<Microsoft::WRL::Wrappers::HString> contentId; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *strRef; // [rsp+40h] [rbp-C0h] BYREF
  Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ActivateHelper::__l2::<lambda_902bf608e82acc00165d9a3a27e11abe> v23; // [rsp+48h] [rbp-B8h] BYREF
  SoftLandingTelemetry::NotificationInvoke activity; // [rsp+80h] [rbp-80h] BYREF
  void *retaddr; // [rsp+1F8h] [rbp+F8h]

  strRef = invokedArgs;
  if ( !StrCmpIW(appUserModelId, c_windowsTipAppIdentity) && invokedArgs && *invokedArgs )
  {
    contentId.hstr_ = 0LL;
    contentId._fCopied = 0;
    path.hstr_ = 0LL;
    path._fCopied = 0;
    if ( inputData )
    {
      if ( !count )
      {
        v9 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x3Au,
          "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
          -2147024809);
LABEL_23:
        WindowsDeleteString(path.hstr_);
        path.hstr_ = 0LL;
        WindowsDeleteString(contentId.hstr_);
        return (unsigned int)v9;
      }
      WindowsDeleteString(0LL);
      contentId.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        (Microsoft::WRL::Wrappers::HStringReference *)&v23,
        &inputData->Value,
        v10);
      v12 = UriUnescapeString(*(HSTRING__ **)(v11 + 24), &contentId.hstr_);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 59;
LABEL_13:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v13,
          "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
          v12);
        goto LABEL_23;
      }
      WindowsDeleteString(path.hstr_);
      path.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        (Microsoft::WRL::Wrappers::HStringReference *)&v23,
        (const wchar_t **)&strRef,
        v14);
      v12 = UriUnescapeString(*(HSTRING__ **)(v15 + 24), &path.hstr_);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 60;
        goto LABEL_13;
      }
    }
    else
    {
      v12 = Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ParseLaunchDetailsXml(
              v8,
              invokedArgs,
              &contentId,
              &path);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 65;
        goto LABEL_13;
      }
    }
    StringRawBuffer = WindowsGetStringRawBuffer(contentId.hstr_, 0LL);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &activity,
      "NotificationInvoke",
      v17);
    activity.__vftable = (SoftLandingTelemetry::NotificationInvoke_vtbl *)SoftLandingTelemetry::NotificationInvoke::`vftable';
    SoftLandingTelemetry::NotificationInvoke::StartActivity(&activity, StringRawBuffer, 1);
    if ( this )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
    v23.contentId.hstr_ = contentId.hstr_;
    v23.path.hstr_ = path.hstr_;
    contentId.hstr_ = 0LL;
    v23.contentId._fCopied = 0;
    contentId._fCopied = 1;
    path.hstr_ = 0LL;
    v23.path._fCopied = 0;
    path._fCopied = 1;
    v23.strongThis.ptr_ = this;
    if ( this )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
    v23.activity = &activity;
    v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_902bf608e82acc00165d9a3a27e11abe___(v18, &v23);
    lambda_902bf608e82acc00165d9a3a27e11abe_::__lambda_902bf608e82acc00165d9a3a27e11abe_((__int64)&v23);
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4Du,
        "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v9);
    if ( this )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
    SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke(&activity);
    goto LABEL_23;
  }
  return 2147942487LL;
}
