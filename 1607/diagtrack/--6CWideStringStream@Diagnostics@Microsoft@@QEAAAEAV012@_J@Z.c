/*
 * XREFs of ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x1800856E0
 * Callers:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@Z @ 0x18000B560 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@.c)
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x180038DA8 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@AEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x18007C96C (-WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU-$char.c)
 *     ??$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x18011F89C (--$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$AppendNumberString@_K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18009D170 (--$AppendNumberString@_K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CWideStringStream::operator<<(
        Microsoft::Diagnostics::CWideStringStream *this)
{
  char *v2; // rax
  char v4[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = std::wstring::wstring(v4, (char *)L"%lld");
  return Microsoft::Diagnostics::CWideStringStream::AppendNumberString<unsigned __int64>(this, (wchar_t *)v2);
}
