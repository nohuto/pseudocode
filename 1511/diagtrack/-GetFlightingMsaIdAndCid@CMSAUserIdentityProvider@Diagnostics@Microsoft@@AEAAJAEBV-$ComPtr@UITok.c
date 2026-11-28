/*
 * XREFs of ?GetFlightingMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180022554
 * Callers:
 *     ?FindHighestFidelityMsaId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x1800224AC (-FindHighestFidelityMsaId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UITo.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMsaId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@3@AEAVString@Internal@Windows@@@Z @ 0x18002278C (-GetMsaId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UIWebAccount@Credent.c)
 *     ?GetCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@3@AEAVString@Internal@Windows@@@Z @ 0x180022840 (-GetCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UIWebAccount@Credentia.c)
 *     ?IsConsumerMsaProvider@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEA_N@Z @ 0x180022F94 (-IsConsumerMsaProvider@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UIWebAc.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180023090 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAX$$QEAVString@Internal@Windows@@@Z @ 0x1800230B0 (-push_back@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x180023264 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180080C2C (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@U1234@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@U?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801054A4 (--$BlockOnCompletionAndGetResults@PEAU-$IVectorView@PEAVWebAccount@Credentials@Security@Windows@.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::GetFlightingMsaIdAndCid(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v8; // r14d
  bool v9; // r15
  HSTRING v10; // rdi
  HRESULT Instance; // eax
  int v12; // eax
  void *v13; // rcx
  __int64 v15; // rax
  HRESULT v16; // eax
  HRESULT v17; // eax
  int v18; // eax
  int v19; // ebx
  __int64 v20; // rsi
  int v21; // eax
  int v22; // ebx
  __int64 v23; // rdx
  unsigned int v24; // r15d
  int v25; // r12d
  __int64 v26; // rsi
  int v27; // eax
  __int64 v28; // rsi
  int IsConsumerMsaProvider; // eax
  int v30; // ecx
  __int64 v31; // rcx
  int MsaId; // eax
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  int ppv; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v39; // [rsp+38h] [rbp-48h] BYREF
  __int64 v40; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  int v42[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v43; // [rsp+58h] [rbp-28h] BYREF
  __int64 v44; // [rsp+60h] [rbp-20h] BYREF
  HSTRING v45[3]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  HSTRING newString; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v48; // [rsp+D0h] [rbp+50h]

  v48 = a3;
  v45[1] = (HSTRING)-2LL;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  v45[0] = 0LL;
  newString = 0LL;
  Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&newString);
  Instance = CoCreateInstance(
               &CLSID_FlightSettingsAPIBroker,
               0LL,
               1u,
               &GUID_1d612b8e_0fad_459a_bf35_1d1abc6b67d4,
               (LPVOID *)&newString);
  if ( Instance < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x389,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
  if ( newString )
  {
    pv = 0LL;
    v12 = (*(__int64 (__fastcall **)(HSTRING, LPVOID *))(*(_QWORD *)newString + 200LL))(newString, &pv);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x390,
        (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
        (const char *)(unsigned int)v12,
        ppv);
    v13 = pv;
    if ( pv )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( *((_WORD *)pv + v15) );
      v16 = WindowsCreateString((PCNZWCH)pv, v15, &string);
      v9 = (int)Windows::Internal::String::FreeAndAssignOnSuccess(v16, string, v45) >= 0;
      v10 = v45[0];
      v13 = pv;
    }
    if ( v13 )
      CoTaskMemFree(v13);
  }
  Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&newString);
  if ( v9 )
  {
    string = 0LL;
    v17 = WindowsDuplicateString(v10, &newString);
    v18 = Windows::Internal::String::FreeAndAssignOnSuccess(v17, newString, &string);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3AA,
        (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
        (const char *)(unsigned int)v18,
        ppv);
      v8 = v19;
LABEL_46:
      Windows::Internal::String::~String((Windows::Internal::String *)&string);
      goto LABEL_10;
    }
    std::vector<Windows::Internal::String>::push_back(a6, &string);
    pv = 0LL;
    v43 = 0LL;
    v20 = *a2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pv);
    v21 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v20 + 96LL))(v20, &pv);
    v22 = v21;
    if ( v21 >= 0 )
    {
      v21 = BlockOnCompletionAndGetResults<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *,Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *>>(
              pv,
              &v43);
      v22 = v21;
      if ( v21 >= 0 )
      {
        v39 = 0;
        v21 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v43 + 56LL))(v43, &v39);
        v22 = v21;
        if ( v21 >= 0 )
        {
          v24 = 0;
          if ( !v39 )
          {
LABEL_45:
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v43);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pv);
            goto LABEL_46;
          }
          v25 = v48;
          while ( 1 )
          {
            v40 = 0LL;
            v26 = v43;
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
            v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v26 + 48LL))(v26, v24, &v40);
            v22 = v27;
            if ( v27 < 0 )
              break;
            *(_QWORD *)v42 = 0LL;
            v28 = v40;
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v42);
            IsConsumerMsaProvider = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 48LL))(v28, v42);
            v22 = IsConsumerMsaProvider;
            if ( IsConsumerMsaProvider < 0 )
            {
              v36 = 960LL;
              goto LABEL_40;
            }
            LOBYTE(newString) = 0;
            IsConsumerMsaProvider = Microsoft::Diagnostics::CMSAUserIdentityProvider::IsConsumerMsaProvider(
                                      v30,
                                      (int)v42,
                                      v25,
                                      a4,
                                      (HSTRING)&newString);
            v22 = IsConsumerMsaProvider;
            if ( IsConsumerMsaProvider < 0 )
            {
              v36 = 963LL;
LABEL_40:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v36,
                (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
                (const char *)(unsigned int)IsConsumerMsaProvider,
                ppv);
              goto LABEL_41;
            }
            if ( (_BYTE)newString )
            {
              newString = 0LL;
              MsaId = Microsoft::Diagnostics::CMSAUserIdentityProvider::GetMsaId(v31, &v40, &newString);
              v22 = MsaId;
              if ( MsaId < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x3C8,
                  (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
                  (const char *)(unsigned int)MsaId,
                  ppv);
                Windows::Internal::String::~String((Windows::Internal::String *)&newString);
LABEL_41:
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v42);
                goto LABEL_43;
              }
              StringRawBuffer = WindowsGetStringRawBuffer(v10, 0LL);
              v34 = WindowsGetStringRawBuffer(newString, 0LL);
              if ( CompareStringOrdinal(v34, -1, StringRawBuffer, -1, 1) == 2 )
              {
                v44 = 0LL;
                if ( (int)Microsoft::Diagnostics::CMSAUserIdentityProvider::GetCid(v35, &v40, &v44) >= 0 )
                  std::vector<Windows::Internal::String>::push_back(a5, &v44);
                Windows::Internal::String::~String((Windows::Internal::String *)&v44);
              }
              Windows::Internal::String::~String((Windows::Internal::String *)&newString);
            }
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v42);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
            if ( ++v24 >= v39 )
              goto LABEL_45;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3BD,
            (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
            (const char *)(unsigned int)v27,
            ppv);
LABEL_43:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
LABEL_44:
          v8 = v22;
          goto LABEL_45;
        }
        v23 = 951LL;
      }
      else
      {
        v23 = 947LL;
      }
    }
    else
    {
      v23 = 946LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)(unsigned int)v21,
      ppv);
    goto LABEL_44;
  }
LABEL_10:
  Windows::Internal::String::~String((Windows::Internal::String *)v45);
  return v8;
}
