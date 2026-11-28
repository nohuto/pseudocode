/*
 * XREFs of ?GetVortexServiceTargetUrl@CAsimovUploader@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@@Z @ 0x180022A7C
 * Callers:
 *     ?QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$com_ptr_t@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$com_ptr_t@UIWebAccountProvider@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@5@AEBV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@8@W4StorageBufferType@@AEA_N@Z @ 0x18003C5BC (-QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$com_ptr_t@U.c)
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageBufferType@@_N111AEAUMsaUserIdentityData@23@222@Z @ 0x18003D5B4 (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageB.c)
 * Callees:
 *     ?GetServiceTargetUrl@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4VortexEndpointType@23@@Z @ 0x1800195F4 (-GetServiceTargetUrl@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char.c)
 *     ?StorageBufferTypeToVortexEndpointType@CAsimovUploader@Diagnostics@Microsoft@@SA?AW4VortexEndpointType@23@W4StorageBufferType@@@Z @ 0x1800720F8 (-StorageBufferTypeToVortexEndpointType@CAsimovUploader@Diagnostics@Microsoft@@SA-AW4VortexEndpoi.c)
 */

void *__fastcall Microsoft::Diagnostics::CAsimovUploader::GetVortexServiceTargetUrl(__int64 a1, void *a2, char a3)
{
  __int64 v3; // rbx
  unsigned int v5; // eax

  v3 = a1;
  LOBYTE(a1) = a3;
  v5 = Microsoft::Diagnostics::CAsimovUploader::StorageBufferTypeToVortexEndpointType(a1);
  Microsoft::Diagnostics::CAsimovEndpointConfig::GetServiceTargetUrl(v3 + 7104, a2, v5);
  return a2;
}
