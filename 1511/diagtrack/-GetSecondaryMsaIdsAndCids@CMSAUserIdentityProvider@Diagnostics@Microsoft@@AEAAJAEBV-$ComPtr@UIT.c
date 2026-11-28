/*
 * XREFs of ?GetSecondaryMsaIdsAndCids@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180105B90
 * Callers:
 *     ?FindHighestFidelityMsaId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x1800224AC (-FindHighestFidelityMsaId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UITo.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMsaId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@3@AEAVString@Internal@Windows@@@Z @ 0x18002278C (-GetMsaId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UIWebAccount@Credent.c)
 *     ?GetCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@3@AEAVString@Internal@Windows@@@Z @ 0x180022840 (-GetCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UIWebAccount@Credentia.c)
 *     ?IsConsumerMsaProvider@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEA_N@Z @ 0x180022F94 (-IsConsumerMsaProvider@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UIWebAc.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180023090 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAX$$QEAVString@Internal@Windows@@@Z @ 0x1800230B0 (-push_back@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@U1234@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@U?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801054A4 (--$BlockOnCompletionAndGetResults@PEAU-$IVectorView@PEAVWebAccount@Credentials@Security@Windows@.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::GetSecondaryMsaIdsAndCids(
        HSTRING a1,
        __int64 *a2,
        HSTRING *a3,
        HSTRING *a4,
        __int64 *a5,
        __int64 *a6)
{
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  unsigned int v12; // esi
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rdi
  int IsConsumerMsaProvider; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  HSTRING v19; // rcx
  __int64 v20; // rdx
  __int64 v22; // [rsp+30h] [rbp-30h] BYREF
  int v23[2]; // [rsp+38h] [rbp-28h] BYREF
  HSTRING v24; // [rsp+40h] [rbp-20h] BYREF
  __int64 v25; // [rsp+48h] [rbp-18h] BYREF
  __int64 v26[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HSTRING string; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v29; // [rsp+98h] [rbp+38h] BYREF

  string = a1;
  v26[1] = -2LL;
  v26[0] = 0LL;
  v25 = 0LL;
  v8 = *a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v26);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 96LL))(v8, v26);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 1059LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_26;
  }
  v9 = BlockOnCompletionAndGetResults<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *,Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *>>(
         v26[0],
         &v25);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 1060LL;
    goto LABEL_7;
  }
  v29 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 56LL))(v25, &v29);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 1064LL;
    goto LABEL_7;
  }
  v12 = 0;
  if ( v29 )
  {
    while ( 1 )
    {
      v22 = 0LL;
      v13 = v25;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, v12, &v22);
      v10 = v14;
      if ( v14 < 0 )
        break;
      *(_QWORD *)v23 = 0LL;
      v15 = v22;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v23);
      IsConsumerMsaProvider = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 48LL))(v15, v23);
      v10 = IsConsumerMsaProvider;
      if ( IsConsumerMsaProvider < 0 )
      {
        v20 = 1073LL;
        goto LABEL_22;
      }
      LOBYTE(string) = 0;
      IsConsumerMsaProvider = Microsoft::Diagnostics::CMSAUserIdentityProvider::IsConsumerMsaProvider(
                                v17,
                                (__int64)v23,
                                a3,
                                a4,
                                (HSTRING)&string);
      v10 = IsConsumerMsaProvider;
      if ( IsConsumerMsaProvider < 0 )
      {
        v20 = 1076LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
          (const char *)(unsigned int)IsConsumerMsaProvider);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v23);
        goto LABEL_24;
      }
      if ( (_BYTE)string )
      {
        v24 = 0LL;
        if ( (int)Microsoft::Diagnostics::CMSAUserIdentityProvider::GetCid(v18, (__int64)&v22, &v24) >= 0 )
          std::vector<Windows::Internal::String>::push_back(a5, (unsigned __int64 *)&v24);
        string = 0LL;
        if ( (int)Microsoft::Diagnostics::CMSAUserIdentityProvider::GetMsaId(v19, (__int64)&v22, &string) >= 0 )
        {
          std::vector<Windows::Internal::String>::push_back(a6, (unsigned __int64 *)&string);
          Windows::Internal::String::~String(&string);
          Windows::Internal::String::~String(&v24);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v23);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
          goto LABEL_25;
        }
        Windows::Internal::String::~String(&string);
        Windows::Internal::String::~String(&v24);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v23);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
      if ( ++v12 >= v29 )
        goto LABEL_25;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1070LL,
      (__int64)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)(unsigned int)v14);
LABEL_24:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
  }
  else
  {
LABEL_25:
    v10 = 0;
  }
LABEL_26:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v26);
  return v10;
}
