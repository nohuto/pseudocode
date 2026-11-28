/*
 * XREFs of ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x18042B454
 * Callers:
 *     ?Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18042B250 (-Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UEAAJPEBG0P.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009C150 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180193F74 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180195E78 (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180196170 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1801BDB78 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1802D7854 (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ @ 0x18042B220 (--1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@11AEA_N@Z @ 0x18042BC20 (-ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows.c)
 *     ?StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x18042C048 (-StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18042C158 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x18043C748 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateTemplatesWithXMLLaunchParameters(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        const wchar_t *invokedArgs)
{
  HRESULT v2; // eax
  int v3; // ebx
  const wchar_t *StringRawBuffer; // rbx
  bool v5; // r8
  const wchar_t *v6; // rdx
  HRESULT v7; // eax
  HSTRING__ **v8; // rax
  HRESULT v9; // eax
  PCWSTR v10; // rax
  HSTRING__ *hstring; // rdi
  const wchar_t *v12; // rbx
  HRESULT v13; // eax
  HSTRING__ **v14; // rax
  HRESULT v15; // eax
  Windows::Foundation::IUriRuntimeClassFactory *ptr; // rbx
  int v17; // eax
  void *v18; // r8
  HRESULT v19; // r9d
  unsigned int v20; // edx
  Windows::Foundation::IUriRuntimeClass *v21; // rdi
  HRESULT v22; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > asyncOperation; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uri; // [rsp+40h] [rbp-C8h] BYREF
  Windows::Internal::String eventTrackingUri; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> launcher; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> uriFactory; // [rsp+58h] [rbp-B0h] BYREF
  Windows::Internal::String activationUri; // [rsp+60h] [rbp-A8h] BYREF
  Windows::Internal::String creativeId; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  Windows::Internal::StringReference v32; // [rsp+78h] [rbp-90h] BYREF
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v33; // [rsp+98h] [rbp-70h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  string = 0LL;
  creativeId._hstring = 0LL;
  launcher.ptr_ = 0LL;
  v2 = Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ParseLaunchDetailsXml(
         this,
         invokedArgs,
         &string,
         &creativeId._hstring,
         (HSTRING__ **)&launcher,
         (bool *)&asyncOperation.ptr_ + 1);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x47u,
      "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      v2);
    goto LABEL_25;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &v33,
    "NotificationInvoke",
    v5);
  v33.__vftable = (wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)SoftLandingTelemetry::NotificationInvoke::`vftable';
  SoftLandingTelemetry::NotificationInvoke::StartActivity(
    (SoftLandingTelemetry::NotificationInvoke *)&v33,
    StringRawBuffer,
    SBYTE1(asyncOperation.ptr_));
  if ( !WindowsIsStringEmpty((HSTRING)launcher.ptr_) )
  {
    v7 = ProcessCreativeEvent(CreativeEventType_Clickthrough, (HSTRING__ *)launcher.ptr_);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x4Du,
        "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v7);
  }
  activationUri._hstring = 0LL;
  Windows::Internal::StringReference::StringReference(&v32, (const wchar_t (*)[23])v6);
  v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         *v8,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&activationUri);
  v3 = v9;
  if ( v9 >= 0 )
  {
    eventTrackingUri._hstring = 0LL;
    v10 = WindowsGetStringRawBuffer(creativeId._hstring, 0LL);
    hstring = activationUri._hstring;
    v12 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&eventTrackingUri);
    Windows::Internal::StringReference::_ConstructorHelper(&v32, v12);
    v13 = (*(__int64 (__fastcall **)(HSTRING__ *, HSTRING__ *, Windows::Internal::String *))(*(_QWORD *)hstring + 48LL))(
            hstring,
            v32._hstring,
            &eventTrackingUri);
    v3 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x54u,
        "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v13);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&eventTrackingUri);
      goto LABEL_24;
    }
    uriFactory.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      &v32,
      (const wchar_t (*)[24])RuntimeClass_Windows_System_Launcher);
    v15 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(
            *v14,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> >)&uriFactory);
    v3 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x56u,
        "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v15);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uriFactory);
      goto LABEL_23;
    }
    uri.ptr_ = 0LL;
    ptr = uriFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uri);
    v17 = ptr->__vftable[1].QueryInterface(ptr, (const _GUID *)eventTrackingUri._hstring, (void **)&uri.ptr_);
    v3 = v17;
    if ( v17 >= 0 )
    {
      v21 = uri.ptr_;
      LOBYTE(asyncOperation.ptr_) = 0;
      v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
             (Windows::Foundation::IAsyncOperation<bool> *)uri.ptr_,
             8u,
             v18);
      if ( v3 >= 0 )
      {
        v3 = v21->get_Domain(v21, (HSTRING__ **)&asyncOperation);
        if ( v3 >= 0 )
        {
          if ( !LOBYTE(asyncOperation.ptr_) )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x5Bu,
              "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
              -2147467259);
          wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
            &v33,
            v22);
          v3 = 0;
          goto LABEL_21;
        }
      }
      v19 = v3;
      v20 = 90;
    }
    else
    {
      v19 = v17;
      v20 = 88;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      v19);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uri);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x52u,
    "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
    v9);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationUri);
  SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke((SoftLandingTelemetry::NotificationInvoke *)&v33);
LABEL_25:
  if ( launcher.ptr_ )
    WindowsDeleteString((HSTRING)launcher.ptr_);
  if ( creativeId._hstring )
    WindowsDeleteString(creativeId._hstring);
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v3;
}
