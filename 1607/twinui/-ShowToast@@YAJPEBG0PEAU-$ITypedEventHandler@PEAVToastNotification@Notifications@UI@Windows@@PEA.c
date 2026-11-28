/*
 * XREFs of ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x1804DEFE8
 * Callers:
 *     ?ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z @ 0x1804E177C (-ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z.c)
 *     ?OnError@CPlayToErrorToastHandler@@UEAAJXZ @ 0x1804E6B20 (-OnError@CPlayToErrorToastHandler@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180156D38 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1802AC734 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18044FF50 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18044FF8C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     SetTemplateText @ 0x1804DEDEC (SetTemplateText.c)
 */

__int64 __fastcall ShowToast(const WCHAR *a1, const WCHAR *a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rbx
  __int64 v12; // [rsp+20h] [rbp-49h] BYREF
  __int64 v13; // [rsp+28h] [rbp-41h] BYREF
  __int64 v14; // [rsp+30h] [rbp-39h] BYREF
  __int64 v15; // [rsp+38h] [rbp-31h] BYREF
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-21h] BYREF
  HSTRING v18[4]; // [rsp+50h] [rbp-19h] BYREF
  HSTRING string; // [rsp+70h] [rbp+7h] BYREF

  v15 = 0LL;
  Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Notifications.ToastNotificationManager");
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         (__int64)string,
         &v15);
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    v7 = v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v18,
      (const WCHAR *)L"Windows.SystemToast.Devices");
    v6 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, v18[0], &v14);
    if ( v6 >= 0 )
    {
      v12 = 0LL;
      v8 = v15;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, 5LL, &v12);
      if ( v6 >= 0 )
      {
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v18, a1);
        v6 = SetTemplateText(v12, 1u, (__int64)v18[0]);
        if ( v6 >= 0 )
        {
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v18, a2);
          v6 = SetTemplateText(v12, 2u, (__int64)v18[0]);
          if ( v6 >= 0 )
          {
            v16 = 0LL;
            v9 = (__int64 *)Windows::Internal::StringReference::StringReference(
                              v18,
                              L"Windows.UI.Notifications.ToastNotification");
            v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                   *v9,
                   &v16);
            if ( v6 >= 0 )
            {
              v13 = 0LL;
              v10 = v16;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
              v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, v12, &v13);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v13 + 88LL))(v13, a3, v17);
                if ( v6 >= 0 )
                  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 48LL))(v14, v13);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v6;
}
