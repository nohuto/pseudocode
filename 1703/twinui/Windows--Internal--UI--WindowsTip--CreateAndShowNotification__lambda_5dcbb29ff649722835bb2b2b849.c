/*
 * XREFs of Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_5dcbb29ff649722835bb2b2b849dbd24___ @ 0x180434828
 * Callers:
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x18043AF58 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803680CC (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@5111PEAPEAUIToastNotification@924@@Z @ 0x1804362B4 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 *     ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x180438200 (-RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotif.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_5dcbb29ff649722835bb2b2b849dbd24___(
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *notification,
        HSTRING__ *contentId,
        HWND__ *targetWindow,
        tagRECT *targetRect,
        tagRECT *edgeWeightRect,
        HSTRING__ *anchorUri,
        HSTRING__ *anchorText,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button1,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button2,
        HSTRING__ *rating,
        HSTRING__ *subtitle,
        HSTRING__ *imageBgColor,
        const Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange::__l37::<lambda_5dcbb29ff649722835bb2b2b849dbd24> *action)
{
  HRESULT v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  HRESULT v20; // r9d
  unsigned int v21; // edx
  HRESULT v22; // eax
  Windows::UI::Notifications::IToastNotificationManagerStatics *ptr; // rbx
  Microsoft::WRL::Details::Dummy v24; // r8
  __int64 v25; // rax
  HRESULT v26; // eax
  unsigned int v27; // edx
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> toastNotification; // [rsp+70h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotifier> notifier; // [rsp+78h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> notificationManager; // [rsp+80h] [rbp-71h] BYREF
  HSTRING__ *v32; // [rsp+88h] [rbp-69h]
  HSTRING__ *v33; // [rsp+90h] [rbp-61h]
  HSTRING__ *v34; // [rsp+98h] [rbp-59h]
  Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v35; // [rsp+A0h] [rbp-51h]
  Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v36; // [rsp+A8h] [rbp-49h]
  HSTRING__ *v37; // [rsp+B0h] [rbp-41h]
  HSTRING__ *v38; // [rsp+B8h] [rbp-39h]
  Microsoft::WRL::Wrappers::HStringReference v39; // [rsp+C0h] [rbp-31h] BYREF
  void *retaddr; // [rsp+138h] [rbp+47h]

  notificationManager.ptr_ = 0LL;
  v39.hstr_ = 0LL;
  v38 = anchorUri;
  v37 = anchorText;
  v36 = button1;
  v35 = button2;
  v34 = rating;
  v33 = subtitle;
  v32 = imageBgColor;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v39,
    RuntimeClass_Windows_UI_Notifications_ToastNotificationManager,
    0x32u,
    0x31u);
  v17 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
          v39.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> >)&notificationManager);
  v18 = v17;
  if ( v17 >= 0 )
  {
    toastNotification.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNotification);
    v19 = Windows::Internal::UI::WindowsTip::CreateNotification(
            notification,
            contentId,
            notificationManager.ptr_,
            targetWindow,
            targetRect,
            edgeWeightRect,
            v38,
            v37,
            v36,
            v35,
            v34,
            v33,
            v32,
            &toastNotification.ptr_);
    v18 = v19;
    if ( v19 < 0 )
    {
      v20 = v19;
      v21 = 314;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v21,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v20);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNotification);
      goto LABEL_16;
    }
    v22 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterEventHandlers(
            action->__this,
            toastNotification.ptr_);
    v18 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3A4u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v22);
      v20 = v18;
      v21 = 316;
      goto LABEL_7;
    }
    notifier.ptr_ = 0LL;
    ptr = notificationManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notifier);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, &c_windowsTipAppIdentity, v24);
    v26 = ptr->CreateToastNotifierWithId(ptr, *(HSTRING__ **)(v25 + 24), &notifier.ptr_);
    v18 = v26;
    if ( v26 >= 0 )
    {
      v26 = notifier.ptr_->Show(notifier.ptr_, toastNotification.ptr_);
      v18 = v26;
      if ( v26 >= 0 )
      {
        v18 = 0;
        goto LABEL_14;
      }
      v27 = 321;
    }
    else
    {
      v27 = 319;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v27,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v26);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notifier);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x136u,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v17);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notificationManager);
  return v18;
}
