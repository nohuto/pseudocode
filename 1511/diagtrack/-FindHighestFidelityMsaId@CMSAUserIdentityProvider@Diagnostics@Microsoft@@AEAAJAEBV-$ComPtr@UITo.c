/*
 * XREFs of ?FindHighestFidelityMsaId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x1800224AC
 * Callers:
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsaUserIdentityData@23@1@Z @ 0x18002298C (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsa.c)
 * Callees:
 *     ?GetFlightingMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180022554 (-GetFlightingMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UITok.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetConnectedMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180022DB4 (-GetConnectedMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UITok.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSecondaryMsaIdsAndCids@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180105B90 (-GetSecondaryMsaIdsAndCids@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UIT.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::FindHighestFidelityMsaId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _QWORD *a6)
{
  int FlightingMsaIdAndCid; // eax
  __int64 v10; // rcx
  int ConnectedMsaIdAndCid; // eax
  __int64 v12; // rcx
  int SecondaryMsaIdsAndCids; // eax
  unsigned int v15; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  FlightingMsaIdAndCid = Microsoft::Diagnostics::CMSAUserIdentityProvider::GetFlightingMsaIdAndCid();
  if ( FlightingMsaIdAndCid < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x352,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)(unsigned int)FlightingMsaIdAndCid,
      a5);
  if ( ((a6[1] - *a6) & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
    return 0LL;
  ConnectedMsaIdAndCid = Microsoft::Diagnostics::CMSAUserIdentityProvider::GetConnectedMsaIdAndCid(v10, a2, a3, a4);
  if ( ConnectedMsaIdAndCid < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x35B,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)(unsigned int)ConnectedMsaIdAndCid,
      a5);
  if ( ((a6[1] - *a6) & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
    return 0LL;
  SecondaryMsaIdsAndCids = Microsoft::Diagnostics::CMSAUserIdentityProvider::GetSecondaryMsaIdsAndCids(v12, a2, a3, a4);
  v15 = SecondaryMsaIdsAndCids;
  if ( SecondaryMsaIdsAndCids >= 0 )
    return ((a6[1] - *a6) & 0xFFFFFFFFFFFFFFF8uLL) == 0 ? 0x80070490 : 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x364,
    (unsigned int)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
    (const char *)(unsigned int)SecondaryMsaIdsAndCids,
    a5);
  return v15;
}
