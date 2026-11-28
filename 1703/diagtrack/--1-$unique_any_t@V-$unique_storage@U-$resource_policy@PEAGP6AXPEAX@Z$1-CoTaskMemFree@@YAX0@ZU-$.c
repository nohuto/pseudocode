/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C87B8
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadLatest_::_1_::dtor$13 @ 0x18008E7B4 (_Microsoft--Diagnostics--CSettingsManager--DownloadLatest_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::GetModernAppExpId_::_1_::dtor$4 @ 0x18008E97C (_Microsoft--Diagnostics--CAppIdMetadata--GetModernAppExpId_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetFlightingAadId_::_1_::dtor$3 @ 0x18008FD3E (_Microsoft--Diagnostics--CMSAUserIdentityProvider--GetFlightingAadId_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetFlightingMsaIdAndCid_::_1_::dtor$2 @ 0x18008FE73 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--GetFlightingMsaIdAndCid_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CSettingsDownloader::GetQueryParameters_::_1_::dtor$9 @ 0x1800922DF (_Microsoft--Diagnostics--CSettingsDownloader--GetQueryParameters_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$2 @ 0x1800FC68C (_Microsoft--Diagnostics--CXTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$3 @ 0x1800FC698 (_Microsoft--Diagnostics--CXTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityProperty_::_1_::dtor$2 @ 0x1800FC897 (_Microsoft--Diagnostics--CXTokenIdentityProvider--GetIdentityProperty_--_1_--dtor$2.c)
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
