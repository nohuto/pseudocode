/*
 * XREFs of ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800071B4
 * Callers:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180007168 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800079F4 (-GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$com_ptr_t@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$com_ptr_t@UIWebAccountProvider@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@5@AEBV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@8@AEA_N@Z @ 0x180008110 (-QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$com_ptr_t@U.c)
 *     ?InitializeMsaComInterfaces@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEAV?$com_ptr_t@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEAV?$com_ptr_t@UIWebAccountProvider@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@5@AEAV?$com_ptr_t@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@Uerr_exception_policy@wil@@@5@@Z @ 0x180008D80 (-InitializeMsaComInterfaces@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEAV-$com_ptr_t.c)
 *     ?GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEAAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000A9C8 (-GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEAAJ_KAEAV-$basic_string@GU-$char_tr.c)
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000AF7C (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnUserAuthStatusChanged@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x18009A360 (-OnUserAuthStatusChanged@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Window.c)
 *     ?OnUserRemoved@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x18009AB70 (-OnUserRemoved@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUs.c)
 *     ?CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A0554 (-CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?Execute@CCreateSifAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180135590 (-Execute@CCreateSifAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?Parse@CCreateSifAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801357B0 (-Parse@CCreateSifAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        HSTRING_HEADER *hstringHeader,
        PCWSTR sourceString,
        UINT32 a3,
        UINT32 a4)
{
  UINT32 v4; // eax
  HRESULT StringReference; // eax

  v4 = a4;
  if ( a4 >= a3 )
    v4 = a3 - 1;
  StringReference = WindowsCreateStringReference(sourceString, v4, hstringHeader, (HSTRING *)&hstringHeader[1]);
  if ( StringReference < 0 )
  {
    RaiseException(StringReference, 1u, 0, 0LL);
    JUMPOUT(0x18005E974LL);
  }
}
