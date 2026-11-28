/*
 * XREFs of ?_EnsureTokenBrokerInternalStatics@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3228
 * Callers:
 *     ?GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F1C70 (-GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180092E9C (--$GetActivationFactory@V-$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Inter.c)
 *     ??$ActivateInstance@V?$ComPtr@UITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F0FDC (--$ActivateInstance@V-$ComPtr@UITokenBrokerListenerInternal@Web@Authentication@Security@Internal.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountAddedEventArgs@23456@@Foundation@Windows@@VCUserManagerSingleton@DataModel@SystemSettings@@PEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@3@PEAUIWebAccountAddedEventArgs@89Security@Internal@3@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountAddedEventArgs@23456@@Foundation@Windows@@@01@PEAVCUserManagerSingleton@DataModel@SystemSettings@@P8345@EAAJPEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@PEAUIWebAccountAddedEventArgs@789Internal@Windows@@@Z@Z @ 0x1801F10C8 (--$Callback@U-$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@W.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountChangedEventArgs@23456@@Foundation@Windows@@VCUserManagerSingleton@DataModel@SystemSettings@@PEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@3@PEAUIWebAccountChangedEventArgs@89Security@Internal@3@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVCUserManagerSingleton@DataModel@SystemSettings@@P8345@EAAJPEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@PEAUIWebAccountChangedEventArgs@789Internal@Windows@@@Z@Z @ 0x1801F1128 (--$Callback@U-$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Securi_ea_1801F1128.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::_EnsureTokenBrokerInternalStatics(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  __int64 *v2; // rbx
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  __int64 *v8; // rsi
  __int64 v9; // r8
  __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD v17[2]; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v17[1] = -2LL;
  v2 = (__int64 *)((char *)this + 184);
  if ( !*((_QWORD *)this + 23) )
  {
    v19 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
      0x41u,
      0x40u);
    v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>>(
           v19,
           v2);
    v4 = v3;
    v19 = 0LL;
    if ( v3 < 0 )
    {
      v5 = 765LL;
LABEL_4:
      v6 = (unsigned int)v3;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
        (const char *)v6);
      return (unsigned int)v4;
    }
    v8 = (__int64 *)((char *)this + 208);
    if ( !*((_QWORD *)this + 26) )
    {
      v19 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
        0x41u,
        0x40u);
      v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Security::Authentication::Web::ITokenBrokerListenerInternal>>(
             v19,
             (__int64 *)this + 26);
      v4 = v3;
      v19 = 0LL;
      if ( v3 < 0 )
      {
        v5 = 768LL;
        goto LABEL_4;
      }
      v10 = *v8;
      v11 = Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Security::Authentication::Web::TokenBrokerInternal *,Windows::Internal::Security::Authentication::Web::WebAccountAddedEventArgs *>,SystemSettings::DataModel::CUserManagerSingleton,Windows::Internal::Security::Authentication::Web::ITokenBrokerListenerInternal *,Windows::Internal::Security::Authentication::Web::IWebAccountAddedEventArgs *>(
              v17,
              (__int64)this,
              v9);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v10 + 48LL))(v10, *v11, (char *)this + 216);
      v13 = v17[0];
      if ( v17[0] )
      {
        v17[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      if ( v4 < 0 )
      {
        v6 = (unsigned int)v4;
        v5 = 769LL;
        goto LABEL_5;
      }
      v14 = *v8;
      v15 = Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Security::Authentication::Web::TokenBrokerInternal *,Windows::Internal::Security::Authentication::Web::WebAccountChangedEventArgs *>,SystemSettings::DataModel::CUserManagerSingleton,Windows::Internal::Security::Authentication::Web::ITokenBrokerListenerInternal *,Windows::Internal::Security::Authentication::Web::IWebAccountChangedEventArgs *>(
              v17,
              (__int64)this,
              v12);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v14 + 64LL))(v14, *v15, (char *)this + 224);
      v16 = v17[0];
      if ( v17[0] )
      {
        v17[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      if ( v4 < 0 )
      {
        v6 = (unsigned int)v4;
        v5 = 770LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
