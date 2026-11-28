/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800090EC
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800428AC (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ParseScenariosImpl@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18005C590 (-ParseScenariosImpl@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPE.c)
 *     ?IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180061620 (-IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-.c)
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180088D10 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJQEBG00AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@11W4SettingsType@23@AEAV45@AEAVCAutoDeleteFile@@AEAV?$shared_ptr@VCHttpRequest@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x1800C5358 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJQEBG00AEBV-$basic_string@GU-$char.c)
 *     ?ForceEscalationUpload@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CF08C (-ForceEscalationUpload@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG@Z @ 0x1800DEE28 (--$-9GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?Update@CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E2150 (-Update@CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBV-$shared_ptr@VITrigger.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18003C8D0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180044B58 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 */

__int64 __fastcall std::wstring::compare(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rax
  int v5; // edx

  v3 = a2;
  v4 = std::char_traits<unsigned short>::length(a2);
  return std::wstring::compare(a1, v5, *(_QWORD *)(a1 + 16), v3, v4);
}
