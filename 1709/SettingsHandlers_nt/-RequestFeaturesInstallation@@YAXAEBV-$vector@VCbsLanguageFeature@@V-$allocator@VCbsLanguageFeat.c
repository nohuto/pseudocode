/*
 * XREFs of ?RequestFeaturesInstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180202BD0
 * Callers:
 *     ?RequestInstallationForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x18013961C (-RequestInstallationForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBAXAEBV-$basic_string@G.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180202594 (--0-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Pa.c)
 *     ??1InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAA@XZ @ 0x1802026B4 (--1InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAA@XZ.c)
 *     ?SendRequest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@W4RequestType@@@Z @ 0x180202E08 (-SendRequest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMe.c)
 *     ?StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180202FA8 (-StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCbsL.c)
 *     ?Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180203190 (-Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$char.c)
 *     ?StoreInstallSessionIdInRegistry@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@2@@Z @ 0x180203BE4 (-StoreInstallSessionIdInRegistry@@YAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall RequestFeaturesInstallation(__int64 a1)
{
  LPVOID pv[2]; // [rsp+28h] [rbp-E0h] BYREF
  void *v3[3]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v4[40]; // [rsp+58h] [rbp-B0h] BYREF

  pv[1] = (LPVOID)-2LL;
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v4,
    (__int64)"InstallationRequest");
  v4[0] = &LanguageComponentsInstallerTelemetry::InstallationRequest::`vftable';
  LanguageComponentsInstallerTelemetry::InstallationRequest::StartActivity(v4, a1);
  SendRequest(pv, a1, 0LL);
  std::wstring::wstring(v3, (void **)pv[0]);
  StoreInstallSessionIdInRegistry(v3, a1);
  std::wstring::_Tidy(v3, 1, 0LL);
  std::wstring::wstring(v3, (void **)pv[0]);
  LanguageComponentsInstallerTelemetry::InstallationRequest::Stop(v4, v3);
  std::wstring::_Tidy(v3, 1, 0LL);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  LanguageComponentsInstallerTelemetry::InstallationRequest::~InstallationRequest((LanguageComponentsInstallerTelemetry::InstallationRequest *)v4);
}
