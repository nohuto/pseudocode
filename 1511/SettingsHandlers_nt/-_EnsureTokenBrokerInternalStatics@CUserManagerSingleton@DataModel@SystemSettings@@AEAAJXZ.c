/*
 * XREFs of ?_EnsureTokenBrokerInternalStatics@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7B88
 * Callers:
 *     ?GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F6538 (-GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801AD9A0 (--$GetActivationFactory@V-$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Inter.c)
 *     ??$ActivateInstance@UITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@1@@Z @ 0x1801F5ABC (--$ActivateInstance@UITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountAddedEventArgs@23456@@Foundation@Windows@@VCUserManagerSingleton@DataModel@SystemSettings@@PEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@3@PEAUIWebAccountAddedEventArgs@89Security@Internal@3@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountAddedEventArgs@23456@@Foundation@Windows@@@01@PEAVCUserManagerSingleton@DataModel@SystemSettings@@P8345@EAAJPEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@PEAUIWebAccountAddedEventArgs@789Internal@Windows@@@Z@Z @ 0x1801F5BC0 (--$Callback@U-$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@W.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountChangedEventArgs@23456@@Foundation@Windows@@VCUserManagerSingleton@DataModel@SystemSettings@@PEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@3@PEAUIWebAccountChangedEventArgs@89Security@Internal@3@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVCUserManagerSingleton@DataModel@SystemSettings@@P8345@EAAJPEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@PEAUIWebAccountChangedEventArgs@789Internal@Windows@@@Z@Z @ 0x1801F5C20 (--$Callback@U-$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Securi_ea_1801F5C20.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::_EnsureTokenBrokerInternalStatics(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  __int64 *v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 *v7; // r12
  __int64 v8; // rbx
  volatile signed __int32 *v9; // r8
  __int64 v10; // r14
  _QWORD *v11; // rax
  int v12; // edi
  volatile signed __int32 *v13; // r8
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r14
  _QWORD *v17; // rax
  __int64 v18; // rsi
  _QWORD v19[2]; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v19[1] = -2LL;
  v2 = (__int64 *)((char *)this + 184);
  if ( !*((_QWORD *)this + 23) )
  {
    v21 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
      0x41u,
      0x40u);
    v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>>(
           v21,
           v2);
    v4 = v3;
    v21 = 0LL;
    if ( v3 < 0 )
    {
      v5 = 762LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    v7 = (__int64 *)((char *)this + 208);
    if ( !*((_QWORD *)this + 26) )
    {
      v21 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
        0x41u,
        0x40u);
      v8 = v21;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
      v3 = Windows::Foundation::ActivateInstance<Windows::Internal::Security::Authentication::Web::ITokenBrokerListenerInternal>(
             v8,
             (_QWORD *)this + 26);
      v4 = v3;
      v21 = 0LL;
      if ( v3 < 0 )
      {
        v5 = 765LL;
        goto LABEL_4;
      }
      v10 = *v7;
      v11 = Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Security::Authentication::Web::TokenBrokerInternal *,Windows::Internal::Security::Authentication::Web::WebAccountAddedEventArgs *>,SystemSettings::DataModel::CUserManagerSingleton,Windows::Internal::Security::Authentication::Web::ITokenBrokerListenerInternal *,Windows::Internal::Security::Authentication::Web::IWebAccountAddedEventArgs *>(
              v19,
              (__int64)this,
              v9);
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v10 + 48LL))(v10, *v11, (char *)this + 216);
      v14 = v19[0];
      if ( v19[0] )
      {
        v19[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( v12 < 0 )
      {
        v15 = 766LL;
LABEL_12:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v15,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
          (const char *)(unsigned int)v12);
        return (unsigned int)v12;
      }
      v16 = *v7;
      v17 = Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Security::Authentication::Web::TokenBrokerInternal *,Windows::Internal::Security::Authentication::Web::WebAccountChangedEventArgs *>,SystemSettings::DataModel::CUserManagerSingleton,Windows::Internal::Security::Authentication::Web::ITokenBrokerListenerInternal *,Windows::Internal::Security::Authentication::Web::IWebAccountChangedEventArgs *>(
              v19,
              (__int64)this,
              v13);
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v16 + 64LL))(v16, *v17, (char *)this + 224);
      v18 = v19[0];
      if ( v19[0] )
      {
        v19[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      if ( v12 < 0 )
      {
        v15 = 767LL;
        goto LABEL_12;
      }
    }
  }
  return 0LL;
}
