/*
 * XREFs of ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1805166A0
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x18050EDF0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1805164A0 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180156D38 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A5234 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x180512BA0 (-GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(HSTRING string)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  int NotificationIdentity; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v11; // [rsp+20h] [rbp-49h] BYREF
  __int64 v12; // [rsp+28h] [rbp-41h] BYREF
  HSTRING stringa; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v14[4]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v15[4]; // [rsp+70h] [rbp+7h] BYREF
  wchar_t Buffer[16]; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v12 = 0LL;
  Windows::Internal::StringReference::StringReference(&stringa, L"Windows.UI.Notifications.ToastNotificationManager");
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2>>(
         (__int64)stringa,
         &v12);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v11 = 0LL;
    v4 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    NotificationIdentity = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v11);
    v3 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      memset_0(Buffer, 0, sizeof(Buffer));
      NotificationIdentity = GetNotificationIdentity(string, Buffer, v7);
      v3 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        v8 = v11;
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v14,
          c_szSoftLandingAppIdentity);
        v9 = v14[0];
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v15,
          (const WCHAR *)Buffer);
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 56LL))(v8, v15[0], v9);
        if ( v3 >= 0 )
          v3 = 0;
        goto LABEL_10;
      }
      v6 = 1070LL;
    }
    else
    {
      v6 = 1067LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)NotificationIdentity);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x428,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v2);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v3;
}
