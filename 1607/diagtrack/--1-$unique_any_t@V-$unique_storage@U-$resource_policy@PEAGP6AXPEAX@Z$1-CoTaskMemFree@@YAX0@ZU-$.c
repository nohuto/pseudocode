/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007B6D8
 * Callers:
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetFlightingMsaIdAndCid_::_1_::dtor$2 @ 0x180054645 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--GetFlightingMsaIdAndCid_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadLatest_::_1_::dtor$9 @ 0x180059450 (_Microsoft--Diagnostics--CSettingsManager--DownloadLatest_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CSettingsDownloader::GetQueryParameters_::_1_::dtor$9 @ 0x18005A84A (_Microsoft--Diagnostics--CSettingsDownloader--GetQueryParameters_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$2 @ 0x1800AE916 (_Microsoft--Diagnostics--CXTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$3 @ 0x1800AE922 (_Microsoft--Diagnostics--CXTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityProperty_::_1_::dtor$2 @ 0x1800AEB18 (_Microsoft--Diagnostics--CXTokenIdentityProvider--GetIdentityProperty_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
