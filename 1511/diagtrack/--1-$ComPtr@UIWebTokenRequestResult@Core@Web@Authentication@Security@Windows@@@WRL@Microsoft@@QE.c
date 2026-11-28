/*
 * XREFs of ??1?$ComPtr@UIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18010583C
 * Callers:
 *     _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor$8 @ 0x180090239 (_Microsoft--Diagnostics--CDeviceTicket--GetTicket_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$14 @ 0x180090ABA (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$14.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebTokenRequestResult>::~ComPtr<Windows::Security::Authentication::Web::Core::IWebTokenRequestResult>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
