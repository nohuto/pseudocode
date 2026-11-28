/*
 * XREFs of ?GetCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@3@AEAVString@Internal@Windows@@@Z @ 0x180022840
 * Callers:
 *     ?GetFlightingMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180022554 (-GetFlightingMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UITok.c)
 *     ?GetConnectedMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180022DB4 (-GetConnectedMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UITok.c)
 *     ?GetSecondaryMsaIdsAndCids@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180105B90 (-GetSecondaryMsaIdsAndCids@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UIT.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180023090 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x180023264 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 *     ??$As@UIWebAccount2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccount2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800240E0 (--$As@UIWebAccount2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccount@Credentials@Security@Wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::GetCid(__int64 a1, __int64 a2, HSTRING *a3)
{
  int v4; // eax
  int v5; // edi
  __int64 v6; // rdi
  int v7; // eax
  HSTRING v8; // rbx
  unsigned __int64 v9; // rax
  HRESULT v10; // eax
  __int64 v11; // rsi
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  HSTRING string[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF
  HSTRING v17; // [rsp+88h] [rbp+48h] BYREF

  v16 = a1;
  string[1] = (HSTRING)-2LL;
  v13 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccount>::As<Windows::Security::Credentials::IWebAccount2>(
         a2,
         &v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x490,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)(unsigned int)v4,
      v13);
  }
  else
  {
    v16 = 0LL;
    v6 = v13;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, &v16);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x493,
        (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
        (const char *)(unsigned int)v7,
        v13);
    }
    else
    {
      v8 = 0LL;
      v17 = 0LL;
      if ( Microsoft::Diagnostics::CMSAUserIdentityProvider::k_msaSafeCustomerId )
      {
        string[0] = 0LL;
        v9 = -1LL;
        do
          ++v9;
        while ( Microsoft::Diagnostics::CMSAUserIdentityProvider::k_msaSafeCustomerId[v9] );
        if ( v9 > 0xFFFFFFFF )
        {
          v5 = -2147024362;
        }
        else
        {
          v10 = WindowsCreateString(Microsoft::Diagnostics::CMSAUserIdentityProvider::k_msaSafeCustomerId, v9, string);
          v5 = v10;
          if ( v10 >= 0 )
          {
            v5 = Windows::Internal::String::FreeAndAssignOnSuccess(v10, string[0], &v17);
            v8 = v17;
          }
        }
      }
      else
      {
        v5 = -2147467261;
      }
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x496,
          (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
          (const char *)(unsigned int)v5,
          v13);
      }
      else
      {
        v11 = v16;
        WindowsDeleteString(*a3);
        *a3 = 0LL;
        v5 = -2147023728;
        if ( (*(unsigned int (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, v8, a3) != -2147483637 )
          v5 = 0;
      }
      Windows::Internal::String::~String((Windows::Internal::String *)&v17);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
  return (unsigned int)v5;
}
