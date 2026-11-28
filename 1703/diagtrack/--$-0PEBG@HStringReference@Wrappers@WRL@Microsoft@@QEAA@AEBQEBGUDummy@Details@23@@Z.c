/*
 * XREFs of ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18006CF9C
 * Callers:
 *     ?CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18002C378 (-CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$com_ptr_t@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$com_ptr_t@UIWebAccountProvider@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@5@AEBV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@8@W4StorageBufferType@@AEA_N@Z @ 0x18003C5BC (-QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$com_ptr_t@U.c)
 *     ?GetCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEBAJAEBV?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x18003CB24 (-GetCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEBAJAEBV-$com_ptr_t@UIWebAccount@Creden.c)
 *     ?InitializeMsaComInterfaces@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEAV?$com_ptr_t@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEAV?$com_ptr_t@UIWebAccountProvider@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@5@AEAV?$com_ptr_t@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@Uerr_exception_policy@wil@@@5@@Z @ 0x18003D3B0 (-InitializeMsaComInterfaces@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEAV-$com_ptr_t.c)
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageBufferType@@_N111AEAUMsaUserIdentityData@23@222@Z @ 0x18003D5B4 (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageB.c)
 *     ?Execute@CCreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180085690 (-Execute@CCreateSifActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18006CFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

HSTRING_HEADER *__fastcall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *a1,
        const WCHAR **a2)
{
  unsigned __int64 v3; // rax
  const WCHAR *v4; // r10
  unsigned int v5; // edx

  v3 = -1LL;
  a1[1].Reserved.Reserved1 = 0LL;
  v4 = *a2;
  do
    ++v3;
  while ( v4[v3] );
  if ( v3 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x1800C4025LL);
  }
  v5 = v3 + 1;
  if ( (int)v3 + 1 < (unsigned int)v3 )
  {
    RaiseException(v5 < (unsigned int)v3 ? 0x80070216 : 0, 1u, 0, 0LL);
    JUMPOUT(0x1800C403ELL);
  }
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(a1, v4, v5, v3);
  return a1;
}
