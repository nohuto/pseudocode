/*
 * XREFs of ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180013300
 * Callers:
 *     ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800126EC (-GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@.c)
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x1800180CC (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x18002E09C (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x18003FD3C (-WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU-$char.c)
 *     ?ConvertBufferToHexString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEK@Z @ 0x1800E0880 (-ConvertBufferToHexString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ??$WriteInfoToXML@K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x1800E2808 (--$WriteInfoToXML@K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z.c)
 *     ??$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x1800E2C04 (--$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 *     ?EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E7294 (-EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E78BC (-EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_t.c)
 *     ?EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E81B0 (-EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits.c)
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
