/*
 * XREFs of ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x18043BE04
 * Callers:
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x18043BC10 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180434CF0 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@.c)
 *     ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x180436FEC (-GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x18044A478 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(HSTRING contentId)
{
  HRESULT v2; // eax
  int v3; // ebx
  Windows::UI::Notifications::IToastNotificationManagerStatics2 *ptr; // rbx
  HRESULT NotificationIdentity; // eax
  unsigned int v6; // edx
  unsigned __int64 v7; // r8
  Microsoft::WRL::Details::Dummy v8; // r8
  Windows::UI::Notifications::IToastNotificationHistory *v9; // rdi
  __int64 v10; // rax
  HSTRING__ *v11; // rbx
  __int64 v12; // rax
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationHistory> toastNotificationHistory; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2> notificationManager; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference strStaticsActivation; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+70h] [rbp-90h] BYREF
  wchar_t id[64]; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+128h] [rbp+28h]

  notificationManager.ptr_ = 0LL;
  strStaticsActivation.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &strStaticsActivation,
    RuntimeClass_Windows_UI_Notifications_ToastNotificationManager,
    0x32u,
    0x31u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2>>(
         strStaticsActivation.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2> >)&notificationManager);
  v3 = v2;
  if ( v2 >= 0 )
  {
    toastNotificationHistory.ptr_ = 0LL;
    ptr = notificationManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNotificationHistory);
    NotificationIdentity = ptr->get_History(ptr, &toastNotificationHistory.ptr_);
    v3 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      memset_0(id, 0, sizeof(id));
      NotificationIdentity = Windows::Internal::UI::WindowsTip::GetNotificationIdentity(contentId, id, v7);
      v3 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        v9 = toastNotificationHistory.ptr_;
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &c_windowsTipAppIdentity, v8);
        v11 = *(HSTRING__ **)(v10 + 24);
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (wchar_t (*)[256])id);
        v3 = v9->RemoveGroupWithId(v9, *(HSTRING__ **)(v12 + 24), v11);
        if ( v3 >= 0 )
          v3 = 0;
        goto LABEL_10;
      }
      v6 = 1204;
    }
    else
    {
      v6 = 1201;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      NotificationIdentity);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNotificationHistory);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x4AEu,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v2);
LABEL_11:
  strStaticsActivation.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notificationManager);
  return (unsigned int)v3;
}
