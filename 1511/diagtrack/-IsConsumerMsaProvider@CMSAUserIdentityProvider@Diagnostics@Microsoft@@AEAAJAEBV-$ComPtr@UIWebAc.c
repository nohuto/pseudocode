/*
 * XREFs of ?IsConsumerMsaProvider@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEA_N@Z @ 0x180022F94
 * Callers:
 *     ?GetFlightingMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180022554 (-GetFlightingMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UITok.c)
 *     ?GetConnectedMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180022DB4 (-GetConnectedMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UITok.c)
 *     ?GetSecondaryMsaIdsAndCids@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180105B90 (-GetSecondaryMsaIdsAndCids@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UIT.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180023090 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetProviderInformation@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@3@AEAVString@Internal@Windows@@1@Z @ 0x1800253A0 (-GetProviderInformation@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UIWebA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::IsConsumerMsaProvider(
        __int64 a1,
        __int64 a2,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING string)
{
  HSTRING v7; // rdi
  int ProviderInformation; // eax
  unsigned int v9; // ebx
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v11; // rax
  const WCHAR *v12; // rbx
  const WCHAR *v13; // rax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING v17; // [rsp+50h] [rbp+8h] BYREF

  v7 = string;
  *(_BYTE *)string = 0;
  string = 0LL;
  v17 = 0LL;
  ProviderInformation = Microsoft::Diagnostics::CMSAUserIdentityProvider::GetProviderInformation(a1, a2, &string, &v17);
  v9 = ProviderInformation;
  if ( ProviderInformation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x462,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)(unsigned int)ProviderInformation,
      bIgnoreCase);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v11 = WindowsGetStringRawBuffer(*a3, 0LL);
    if ( CompareStringOrdinal(v11, -1, StringRawBuffer, -1, 1) == 2 )
    {
      v12 = WindowsGetStringRawBuffer(v17, 0LL);
      v13 = WindowsGetStringRawBuffer(*a4, 0LL);
      if ( CompareStringOrdinal(v13, -1, v12, -1, 1) == 2 )
        *(_BYTE *)v7 = 1;
    }
    v9 = 0;
  }
  Windows::Internal::String::~String((Windows::Internal::String *)&v17);
  Windows::Internal::String::~String((Windows::Internal::String *)&string);
  return v9;
}
