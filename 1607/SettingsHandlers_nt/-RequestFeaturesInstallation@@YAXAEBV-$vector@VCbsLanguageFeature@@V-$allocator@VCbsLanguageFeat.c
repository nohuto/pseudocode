/*
 * XREFs of ?RequestFeaturesInstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1802A3050
 * Callers:
 *     _lambda_8af94f898c0b18220ba2110c65228af7_::operator() @ 0x18016D1D0 (_lambda_8af94f898c0b18220ba2110c65228af7_--operator().c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$Start@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@InstallationRequest@LanguageComponentsInstallerTelemetry@@SA?AV01@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1802A24C4 (--$Start@AEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@@Instal.c)
 *     ??1InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAA@XZ @ 0x1802A27D4 (--1InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAA@XZ.c)
 *     ?SendRequest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@W4RequestType@@@Z @ 0x1802A3260 (-SendRequest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMe.c)
 *     ?Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802A3640 (-Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$char.c)
 *     ?StoreInstallSessionIdInRegistry@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@2@@Z @ 0x1802A4020 (-StoreInstallSessionIdInRegistry@@YAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall RequestFeaturesInstallation(__int64 a1)
{
  LPVOID pv[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v3[3]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v4[320]; // [rsp+58h] [rbp-B0h] BYREF

  pv[1] = (LPVOID)-2LL;
  LanguageComponentsInstallerTelemetry::InstallationRequest::Start<std::vector<CbsLanguageFeature> const &>(
    (struct wil::details::IFailureCallback *)v4,
    a1);
  SendRequest(pv, a1, 0LL);
  std::wstring::wstring((__int64)v3, (__int64)pv[0]);
  StoreInstallSessionIdInRegistry(v3, a1);
  std::wstring::_Tidy(v3, 1, 0LL);
  std::wstring::wstring((__int64)v3, (__int64)pv[0]);
  LanguageComponentsInstallerTelemetry::InstallationRequest::Stop(v4, v3);
  std::wstring::_Tidy(v3, 1, 0LL);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  LanguageComponentsInstallerTelemetry::InstallationRequest::~InstallationRequest((LanguageComponentsInstallerTelemetry::InstallationRequest *)v4);
}
