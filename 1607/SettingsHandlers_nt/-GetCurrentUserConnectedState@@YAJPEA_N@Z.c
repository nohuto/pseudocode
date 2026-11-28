/*
 * XREFs of ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x1802C84F8
 * Callers:
 *     ??0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B3634 (--0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetProperty@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206FD0 (-GetProperty@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     ?Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209800 (-Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_GetState@CResolveMSAccountError@DataModel@SystemSettings@@AEAAXXZ @ 0x180218AF4 (-_GetState@CResolveMSAccountError@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?get_IsApplicable@CChangePassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021BA30 (-get_IsApplicable@CChangePassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021D300 (-get_IsSetByGroupPolicy@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@U1234@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@U?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180092DB4 (--$BlockOnCompletionAndGetResults@PEAU-$IVectorView@PEAVWebAccount@Credentials@Security@Windows@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180092E9C (--$GetActivationFactory@V-$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Inter.c)
 *     IsAccountConnected @ 0x1802C86D0 (IsAccountConnected.c)
 */

__int64 __fastcall GetCurrentUserConnectedState(bool *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // edi
  __int64 v9; // rbx
  unsigned int v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h] BYREF
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v15 = 0LL;
  *a1 = 0;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
         0x40u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>>(
         (__int64)string,
         &v15);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v14 = 0LL;
    v4 = v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 96LL))(v4, &v14);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAB,
        (__int64)"shell\\lib\\connectedidhelpers_lightweight.cpp",
        (const char *)(unsigned int)v5);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      goto LABEL_21;
    }
    v13 = 0LL;
    v6 = BlockOnCompletionAndGetResults<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *,Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *>>(
           v14,
           &v13,
           0);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 56LL))(v13, &v11);
      v3 = v6;
      if ( v6 >= 0 )
      {
        v8 = 0;
        if ( v11 )
        {
          while ( 1 )
          {
            v12 = 0LL;
            v9 = v13;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, v8, &v12) >= 0 )
            {
              if ( (unsigned __int8)IsAccountConnected(&v12) )
                break;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
            if ( ++v8 >= v11 )
              goto LABEL_18;
          }
          *a1 = 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        }
LABEL_18:
        v3 = 0;
        goto LABEL_19;
      }
      v7 = 177LL;
    }
    else
    {
      v7 = 173LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\lib\\connectedidhelpers_lightweight.cpp",
      (const char *)(unsigned int)v6);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA7,
    (__int64)"shell\\lib\\connectedidhelpers_lightweight.cpp",
    (const char *)(unsigned int)v2);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v3;
}
