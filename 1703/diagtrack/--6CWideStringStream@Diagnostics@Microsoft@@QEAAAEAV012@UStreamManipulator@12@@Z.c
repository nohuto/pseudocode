/*
 * XREFs of ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800344DC
 * Callers:
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18001EA98 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x180022F00 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x1800333D0 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?GenerateEpochStrings@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180036140 (-GenerateEpochStrings@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 *     ?Execute@CGetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18007FAB0 (-Execute@CGetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?Execute@CStopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180083E90 (-Execute@CStopTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Execute@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180084090 (-Execute@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?Execute@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800844C0 (-Execute@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$c.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEK@Z @ 0x1800E4778 (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_trait.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800E4EB0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 *     ?CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180130518 (-CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_t.c)
 *     ?GetSignature@CEventSignatureBuilder@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015554C (-GetSignature@CEventSignatureBuilder@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_trait.c)
 *     ??$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x18017C424 (--$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z.c)
 *     ??$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x18017C800 (--$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 *     ?EnumerateKey@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180180844 (-EnumerateKey@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?EnumerateSingleValue@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180180F3C (-EnumerateSingleValue@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$cha.c)
 *     ?EnumerateValues@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180181C68 (-EnumerateValues@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_tra.c)
 *     ?WriteSingleFileInfoToXML@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@Z @ 0x180197764 (-WriteSingleFileInfoToXML@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CWideStringStream::operator<<(__int64 a1, __int64 a2)
{
  switch ( *(_DWORD *)a2 )
  {
    case 1:
      *(_WORD *)(a1 + 36) = *(_WORD *)(a2 + 8);
      break;
    case 2:
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 16);
      break;
    case 0:
      *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 4);
      break;
  }
  return a1;
}
