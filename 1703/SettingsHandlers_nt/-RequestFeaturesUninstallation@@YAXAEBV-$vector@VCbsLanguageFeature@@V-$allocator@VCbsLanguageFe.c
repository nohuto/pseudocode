/*
 * XREFs of ?RequestFeaturesUninstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18024593C
 * Callers:
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x18010C53C (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$Start@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@UninstallationRequest@LanguageComponentsInstallerTelemetry@@SA?AV01@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180245028 (--$Start@AEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@@Uninst.c)
 *     ??1?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802451A4 (--1-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Pa.c)
 *     ?Destroy@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18024532C (-Destroy@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflector.c)
 *     ?SendRequest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@W4RequestType@@@Z @ 0x180245A24 (-SendRequest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMe.c)
 *     ?Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180246070 (-Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$ch.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall RequestFeaturesUninstallation(__int64 a1)
{
  LPVOID pv[2]; // [rsp+20h] [rbp-188h] BYREF
  void *v3[4]; // [rsp+30h] [rbp-178h] BYREF
  _QWORD v4[40]; // [rsp+50h] [rbp-158h] BYREF

  pv[1] = (LPVOID)-2LL;
  LanguageComponentsInstallerTelemetry::UninstallationRequest::Start<std::vector<CbsLanguageFeature> const &>(v4, a1);
  SendRequest(pv, a1, 1LL);
  std::wstring::wstring(v3, (void **)pv[0]);
  LanguageComponentsInstallerTelemetry::UninstallationRequest::Stop(v4, v3);
  std::wstring::_Tidy(v3, 1, 0LL);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  v4[0] = &LanguageComponentsInstallerTelemetry::UninstallationRequest::`vftable';
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v4);
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v4);
}
