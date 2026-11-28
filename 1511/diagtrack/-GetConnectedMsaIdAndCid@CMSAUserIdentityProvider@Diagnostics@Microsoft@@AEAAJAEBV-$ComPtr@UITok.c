/*
 * XREFs of ?GetConnectedMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180022DB4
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
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800242A8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Au.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::GetConnectedMsaIdAndCid(
        HSTRING a1,
        __int64 *a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v8; // esi
  __int64 v9; // rdi
  int v10; // eax
  int DefaultSignInAccount; // ebx
  __int64 v12; // rdi
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  int v17; // ecx
  int IsConsumerMsaProvider; // eax
  __int64 v19; // rcx
  HSTRING v20; // rcx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int string; // [rsp+20h] [rbp-40h]
  int v25[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v26; // [rsp+38h] [rbp-28h] BYREF
  __int64 v27; // [rsp+40h] [rbp-20h] BYREF
  HSTRING v28[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HSTRING v30; // [rsp+90h] [rbp+30h] BYREF
  __int64 v31; // [rsp+98h] [rbp+38h] BYREF

  v30 = a1;
  v28[1] = (HSTRING)-2LL;
  v8 = 0;
  v27 = 0LL;
  v26 = 0LL;
  v31 = 0LL;
  *(_QWORD *)v25 = 0LL;
  v9 = *a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 232LL))(v9, &v27);
  DefaultSignInAccount = v10;
  if ( v10 < 0 )
  {
    v22 = (unsigned int)v10;
    v23 = 1009LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)v22,
      string);
    goto LABEL_22;
  }
  v12 = v27;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
  DefaultSignInAccount = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>>(v12);
  if ( DefaultSignInAccount < 0
    || (DefaultSignInAccount = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, &v26),
        DefaultSignInAccount < 0) )
  {
    v22 = (unsigned int)DefaultSignInAccount;
    v23 = 1010LL;
    goto LABEL_21;
  }
  v13 = v26;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, &v31);
  DefaultSignInAccount = v14;
  if ( v14 < 0 )
  {
    v22 = (unsigned int)v14;
    v23 = 1011LL;
    goto LABEL_21;
  }
  v15 = v31;
  if ( !v31 )
  {
    DefaultSignInAccount = -2147023579;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3F4,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)0x80070525LL,
      string);
LABEL_22:
    v8 = DefaultSignInAccount;
    goto LABEL_14;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v25);
  v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 48LL))(v15, v25);
  DefaultSignInAccount = v16;
  if ( v16 < 0 )
  {
    v22 = (unsigned int)v16;
    v23 = 1015LL;
    goto LABEL_21;
  }
  LOBYTE(v30) = 0;
  IsConsumerMsaProvider = Microsoft::Diagnostics::CMSAUserIdentityProvider::IsConsumerMsaProvider(
                            v17,
                            (int)v25,
                            a3,
                            a4,
                            (HSTRING)&v30);
  DefaultSignInAccount = IsConsumerMsaProvider;
  if ( IsConsumerMsaProvider < 0 )
  {
    v22 = (unsigned int)IsConsumerMsaProvider;
    v23 = 1019LL;
    goto LABEL_21;
  }
  if ( (_BYTE)v30 )
  {
    v28[0] = 0LL;
    if ( (int)Microsoft::Diagnostics::CMSAUserIdentityProvider::GetCid(v19, (__int64)&v31, v28) >= 0 )
      std::vector<Windows::Internal::String>::push_back(a5, v28);
    v30 = 0LL;
    if ( (int)Microsoft::Diagnostics::CMSAUserIdentityProvider::GetMsaId(v20, (__int64)&v31, &v30) >= 0 )
      std::vector<Windows::Internal::String>::push_back(a6, &v30);
    Windows::Internal::String::~String((Windows::Internal::String *)&v30);
    Windows::Internal::String::~String((Windows::Internal::String *)v28);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v25);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
  return v8;
}
