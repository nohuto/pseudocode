/*
 * XREFs of ?RequestMsaTicket@WiFiSenseSingleton@DataModel@SystemSettings@@AEAAXW4CredentialPromptType@OnlineId@Authentication@Security@Windows@@PEAUHWND__@@@Z @ 0x18009608C
 * Callers:
 *     ??0WiFiPaidDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x18008A03C (--0WiFiPaidDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiSenseDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x18008A630 (--0WiFiSenseDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?DoGenericAsyncWork@WiFiPaidDescription@DataModel@SystemSettings@@MEAAXXZ @ 0x18008F330 (-DoGenericAsyncWork@WiFiPaidDescription@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@WiFiSenseDescription@DataModel@SystemSettings@@MEAAXXZ @ 0x18008F4A0 (-DoGenericAsyncWork@WiFiSenseDescription@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$?0$0CD@@StringReference@Internal@Windows@@QEAA@AEAY0CD@$$CBG@Z @ 0x1800870C0 (--$-0$0CD@@StringReference@Internal@Windows@@QEAA@AEAY0CD@$$CBG@Z.c)
 *     ??$ActivateInstance@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIOnlineIdAuthenticator@OnlineId@Authentication@Security@1@@Z @ 0x180087228 (--$ActivateInstance@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@Foundatio.c)
 *     ??$Make@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@5678@@Z @ 0x180087B4C (--$Make@V-$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U-$.c)
 *     ??$Make@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@V_lambda_e8caf95a1ac424f9179f4360e82de579_@@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@$$QEAV_lambda_e8caf95a1ac424f9179f4360e82de579_@@@Z@V5@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@V_lambda_e8caf95a1ac424f9179f4360e82de579_@@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@$$QEAV_lambda_e8caf95a1ac424f9179f4360e82de579_@@@Z@@12@$$QEAV_lambda_e8caf95a1ac424f9179f4360e82de579_@@@Z @ 0x18008810C (--$Make@VFTMEventDelegate@-1---$StartOperationAndThenAgileCallback@U-$IAsyncOperationCompletedHa.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::WiFiSenseSingleton::RequestMsaTicket(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  HSTRING v6; // rbx
  __int64 v7; // r14
  HSTRING v8; // rsi
  HSTRING *v9; // rax
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // rax
  HSTRING v13; // rbx
  int v14; // eax
  __int64 v15; // rsi
  __int64 v16; // rsi
  __int64 v17; // rdi
  __int64 v19; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v20[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26[2]; // [rsp+70h] [rbp-98h] BYREF
  HSTRING string; // [rsp+80h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-80h] BYREF
  HSTRING v29; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR sourceString[40]; // [rsp+C8h] [rbp-40h] BYREF

  v26[1] = -2LL;
  v20[0] = 0x46B0E34DDE7A018ELL;
  v20[1] = 0xFE1B5E8FF7881383uLL;
  wcscpy((wchar_t *)sourceString, L"https://tile.scm.windowsphone.com/");
  v22 = 0LL;
  v26[0] = 0LL;
  v25 = 0LL;
  v19 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
         0x45u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v6 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( (int)RoGetActivationFactory(v6, &GUID_bebb0a08_9e73_4077_9614_08614c0bc245, &v22) >= 0 )
  {
    v7 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
    if ( WindowsCreateStringReference(L"MBI", 3u, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v8 = string;
    v9 = Windows::Internal::StringReference::StringReference(&v29, sourceString);
    if ( (*(int (__fastcall **)(__int64, HSTRING, HSTRING, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, *v9, v8, v26) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v10 = 0LL;
      v25 = 0LL;
      v11 = 0;
      Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *> const &,Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::permission>(&v21);
      v12 = v21;
      if ( v21 )
      {
        v10 = v21;
        v21 = 0LL;
        v25 = v12;
      }
      else
      {
        v11 = -2147024882;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      if ( v11 >= 0 && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 104LL))(v10, v26[0]) >= 0 )
      {
        if ( WindowsCreateStringReference(
               L"Windows.Security.Authentication.OnlineId.OnlineIdAuthenticator",
               0x3Eu,
               &hstringHeader,
               &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v13 = string;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        if ( (int)Windows::Foundation::ActivateInstance<Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator>(
                    (__int64)v13,
                    &v19) >= 0 )
        {
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v19 + 72LL))(v19, v20);
          if ( v14 >= 0 )
          {
            if ( a3 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v19)(
                     v19,
                     &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1,
                     &v24) < 0 )
                goto LABEL_25;
              v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 24LL))(v24, a3);
            }
            if ( v14 >= 0 )
            {
              *(_DWORD *)(a1 + 184) = a2;
              v15 = v19;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *, _BYTE))(*(_QWORD *)v15 + 56LL))(
                     v15,
                     v10 + 16,
                     a2,
                     &v23,
                     0) >= 0 )
              {
                v16 = v23;
                ___Make_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___23_V_lambda_e8caf95a1ac424f9179f4360e82de579_____YAJPEAU__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows____QEAV_lambda_e8caf95a1ac424f9179f4360e82de579____Z_V5__Details_WRL_Microsoft__YA_AV__ComPtr_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___23_V_lambda_e8caf95a1ac424f9179f4360e82de579_____YAJPEAU__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows____QEAV_lambda_e8caf95a1ac424f9179f4360e82de579____Z__12___QEAV_lambda_e8caf95a1ac424f9179f4360e82de579____Z(&v21);
                v17 = v21;
                if ( v21 )
                  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, v21);
                if ( v17 )
                {
                  v21 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
}
