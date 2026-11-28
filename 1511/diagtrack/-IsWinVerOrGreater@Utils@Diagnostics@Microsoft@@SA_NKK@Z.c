/*
 * XREFs of ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x1800BA528
 * Callers:
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x180002BAC (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000C5E8 (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddIndependentModeIfApplicable@Utils@Diagnostics@Microsoft@@SAXAEAK@Z @ 0x180015590 (-AddIndependentModeIfApplicable@Utils@Diagnostics@Microsoft@@SAXAEAK@Z.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020428 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18007F25C (-PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     ?CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ @ 0x180084DA4 (-CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ.c)
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJQEBG00AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@11W4SettingsType@23@AEAV45@AEAVCAutoDeleteFile@@AEAV?$shared_ptr@VCHttpRequest@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x1800C5358 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJQEBG00AEBV-$basic_string@GU-$char.c)
 *     ??0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D0F48 (--0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetVortexRegion@EndpointConfig@Diagnostics@Microsoft@@AEAAJW4VortexRegion@23@@Z @ 0x1800D18B0 (-SetVortexRegion@EndpointConfig@Diagnostics@Microsoft@@AEAAJW4VortexRegion@23@@Z.c)
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCHttpRequest@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x1800D6E44 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCHttpRequest@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::IsWinVerOrGreater(DWORD a1, DWORD a2)
{
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInformation, 0, 0x11CuLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  return RtlGetVersion(&VersionInformation) >= 0
      && (a1 < VersionInformation.dwMajorVersion
       || a1 == VersionInformation.dwMajorVersion && a2 <= VersionInformation.dwMinorVersion);
}
