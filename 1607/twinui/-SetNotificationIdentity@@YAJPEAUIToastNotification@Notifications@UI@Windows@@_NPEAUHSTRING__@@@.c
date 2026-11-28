/*
 * XREFs of ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x180513BF4
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x180512518 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x180512BA0 (-GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
 */

__int64 __fastcall SetNotificationIdentity(
        struct Windows::UI::Notifications::IToastNotification *a1,
        char a2,
        HSTRING a3)
{
  int NotificationIdentity; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v13; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v14[4]; // [rsp+38h] [rbp-21h] BYREF
  wchar_t v15[16]; // [rsp+58h] [rbp-1h] BYREF
  wchar_t Buffer[16]; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  NotificationIdentity = (**(__int64 (__fastcall ***)(struct Windows::UI::Notifications::IToastNotification *, GUID *, __int64 *))a1)(
                           a1,
                           &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7,
                           &v13);
  v7 = NotificationIdentity;
  if ( NotificationIdentity >= 0 )
  {
    memset_0(v15, 0, sizeof(v15));
    NotificationIdentity = GetNotificationIdentity(a3, v15, v9);
    v7 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      v10 = v13;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v14,
        (const WCHAR *)v15);
      NotificationIdentity = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 64LL))(v10, v14[0]);
      v7 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        memset_0(Buffer, 0, sizeof(Buffer));
        NotificationIdentity = StringCchPrintfW(Buffer, 16LL, L"%i%s", a2 == 0, v15);
        v7 = NotificationIdentity;
        if ( NotificationIdentity >= 0 )
        {
          v11 = v13;
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v14,
            (const WCHAR *)Buffer);
          NotificationIdentity = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, v14[0]);
          v7 = NotificationIdentity;
          if ( NotificationIdentity >= 0 )
          {
            v7 = 0;
            goto LABEL_13;
          }
          v8 = 831LL;
        }
        else
        {
          v8 = 830LL;
        }
      }
      else
      {
        v8 = 826LL;
      }
    }
    else
    {
      v8 = 825LL;
    }
  }
  else
  {
    v8 = 822LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)NotificationIdentity);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v7;
}
