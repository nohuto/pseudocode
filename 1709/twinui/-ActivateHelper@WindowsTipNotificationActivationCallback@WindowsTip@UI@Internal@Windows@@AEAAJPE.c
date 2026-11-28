/*
 * XREFs of ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803F5620
 * Callers:
 *     ?Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803F55F0 (-Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UEAAJPEBG0PEB.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B67DC (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180184D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_180184D60.c)
 *     ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ @ 0x1803F3BF0 (--1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x1803F4A08 (-StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9513e34695bf8b4ba253fdef247e2b60___ @ 0x1803F5214 (Windows--Internal--ComTaskPool--QueueTask__lambda_9513e34695bf8b4ba253fdef247e2b60___.c)
 *     _lambda_9513e34695bf8b4ba253fdef247e2b60_::_lambda_9513e34695bf8b4ba253fdef247e2b60_ @ 0x1803F52F4 (_lambda_9513e34695bf8b4ba253fdef247e2b60_--_lambda_9513e34695bf8b4ba253fdef247e2b60_.c)
 *     _lambda_9513e34695bf8b4ba253fdef247e2b60_::__lambda_9513e34695bf8b4ba253fdef247e2b60_ @ 0x1803F5474 (_lambda_9513e34695bf8b4ba253fdef247e2b60_--__lambda_9513e34695bf8b4ba253fdef247e2b60_.c)
 *     ?GetContentIdAndPath@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@1@Z @ 0x1803F5BB4 (-GetContentIdAndPath@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AE.c)
 *     ?GetCreativeId@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAU6@@Z @ 0x1803F5D4C (-GetCreativeId@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEA.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ActivateHelper(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        const wchar_t *appUserModelId,
        const wchar_t *invokedArgs,
        const NOTIFICATION_USER_INPUT_DATA *a4)
{
  Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *v6; // rcx
  HRESULT ContentIdAndPath; // eax
  HRESULT v8; // ebx
  Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *v9; // rcx
  HRESULT v10; // eax
  const wchar_t *StringRawBuffer; // rbx
  bool v12; // r8
  Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ActivateHelper::__l2::<lambda_9513e34695bf8b4ba253fdef247e2b60> *v13; // rax
  Windows::Internal::TaskApartment v14; // ecx
  Microsoft::WRL::Wrappers::HString creativeId; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::MoveOnCopy<Microsoft::WRL::Wrappers::HString> contentId; // [rsp+38h] [rbp-C8h] BYREF
  Windows::Internal::MoveOnCopy<Microsoft::WRL::Wrappers::HString> path; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback> strongThis; // [rsp+58h] [rbp-A8h] BYREF
  SoftLandingTelemetry::NotificationInvoke activity; // [rsp+60h] [rbp-A0h] BYREF
  Windows::Internal::MoveOnCopy<Microsoft::WRL::Wrappers::HString> v21; // [rsp+1A0h] [rbp+A0h] BYREF
  void *retaddr; // [rsp+328h] [rbp+228h]

  if ( StrCmpIW(appUserModelId, CreativeFramework::Shared::c_windowsTipAppIdentity) || !invokedArgs || !*invokedArgs )
    return 2147942487LL;
  contentId._fCopied = 0;
  path._fCopied = 0;
  WindowsDeleteString(0LL);
  path.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  contentId.hstr_ = 0LL;
  ContentIdAndPath = Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::GetContentIdAndPath(
                       v6,
                       invokedArgs,
                       &contentId.hstr_,
                       &path.hstr_);
  v8 = ContentIdAndPath;
  if ( ContentIdAndPath >= 0 )
  {
    WindowsDeleteString(0LL);
    creativeId.hstr_ = 0LL;
    v10 = Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::GetCreativeId(
            v9,
            contentId.hstr_,
            &creativeId.hstr_);
    v8 = v10;
    if ( v10 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(creativeId.hstr_, 0LL);
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        &activity,
        "NotificationInvoke",
        v12);
      activity.__vftable = (SoftLandingTelemetry::NotificationInvoke_vtbl *)SoftLandingTelemetry::NotificationInvoke::`vftable';
      SoftLandingTelemetry::NotificationInvoke::StartActivity(&activity, StringRawBuffer, 1);
      strongThis.ptr_ = this;
      if ( this )
        _InterlockedIncrement(&this->refcount_);
      lambda_9513e34695bf8b4ba253fdef247e2b60_::_lambda_9513e34695bf8b4ba253fdef247e2b60_(
        &v21,
        &contentId,
        (const Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback> *)&path,
        (const SoftLandingTelemetry::NotificationInvoke *)&strongThis,
        &activity);
      v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_9513e34695bf8b4ba253fdef247e2b60___(v14, v13);
      lambda_9513e34695bf8b4ba253fdef247e2b60_::__lambda_9513e34695bf8b4ba253fdef247e2b60_((__int64)&v21);
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x72u,
          "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
          v8);
      if ( this )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> *)this);
      SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke(&activity);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x66u,
        "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v10);
    }
    WindowsDeleteString(creativeId.hstr_);
    creativeId.hstr_ = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x63u,
      "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      ContentIdAndPath);
  }
  WindowsDeleteString(path.hstr_);
  path.hstr_ = 0LL;
  WindowsDeleteString(contentId.hstr_);
  return (unsigned int)v8;
}
