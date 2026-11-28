/*
 * XREFs of ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAX$$QEAVString@Internal@Windows@@@Z @ 0x1800230B0
 * Callers:
 *     ?GetFlightingMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180022554 (-GetFlightingMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UITok.c)
 *     ?GetConnectedMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180022DB4 (-GetConnectedMsaIdAndCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UITok.c)
 *     ?GetSecondaryMsaIdsAndCids@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@3@AEBVString@Internal@Windows@@1AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@2@Z @ 0x180105B90 (-GetSecondaryMsaIdsAndCids@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UIT.c)
 * Callees:
 *     ?_Reserve@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180023104 (-_Reserve@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@.c)
 */

unsigned __int64 __fastcall std::vector<Windows::Internal::String>::push_back(__int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 *v5; // rcx
  __int64 v6; // rdi
  unsigned __int64 *v7; // rdx
  __int64 v8; // rcx

  result = a1[1];
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<Windows::Internal::String>::_Reserve();
    v5 = (unsigned __int64 *)a1[1];
    if ( v5 )
    {
      result = *a2;
      *v5 = *a2;
      *a2 = 0LL;
    }
  }
  else
  {
    v6 = ((__int64)a2 - *a1) >> 3;
    if ( result == a1[2] )
      result = std::vector<Windows::Internal::String>::_Reserve();
    v7 = (unsigned __int64 *)a1[1];
    v8 = *a1;
    if ( v7 )
    {
      result = *(_QWORD *)(v8 + 8 * v6);
      *v7 = result;
      *(_QWORD *)(v8 + 8 * v6) = 0LL;
    }
  }
  a1[1] += 8LL;
  return result;
}
