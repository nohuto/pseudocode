/*
 * XREFs of ?GetVortexServiceTargetUrl@CAsimovUploader@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180105F00
 * Callers:
 *     ?QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@3@AEBV?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@53@AEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@8@AEA_N@Z @ 0x18002328C (-QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$ComPtr@UIWe.c)
 * Callees:
 *     ?GetServiceTargetUrl@EndpointConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D1820 (-GetServiceTargetUrl@EndpointConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CAsimovUploader::GetVortexServiceTargetUrl(
        _RTL_CRITICAL_SECTION *a1,
        _QWORD *a2)
{
  Microsoft::Diagnostics::EndpointConfig::GetServiceTargetUrl(a1 + 138, a2);
  return a2;
}
