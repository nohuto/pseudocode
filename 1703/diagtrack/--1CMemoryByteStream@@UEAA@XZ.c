/*
 * XREFs of ??1CMemoryByteStream@@UEAA@XZ @ 0x18001DAC4
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x18001A2DC (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?Execute@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800801E0 (-Execute@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@s.c)
 *     _Microsoft::Diagnostics::CGetMemoryInfoActionDef::Execute_::_1_::dtor$2 @ 0x180080B8B (_Microsoft--Diagnostics--CGetMemoryInfoActionDef--Execute_--_1_--dtor$2.c)
 *     ?Execute@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180080E90 (-Execute@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 *     _Microsoft::Diagnostics::CGetRegKeyActionDef::Execute_::_1_::dtor$3 @ 0x180081AAE (_Microsoft--Diagnostics--CGetRegKeyActionDef--Execute_--_1_--dtor$3.c)
 *     ?Execute@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180081B30 (-Execute@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     _Microsoft::Diagnostics::CGetWNFStateActionDef::Execute_::_1_::dtor$2 @ 0x180082A7F (_Microsoft--Diagnostics--CGetWNFStateActionDef--Execute_--_1_--dtor$2.c)
 *     ?Execute@CGetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180087D00 (-Execute@CGetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     _Microsoft::Diagnostics::CGetFileInfoActionDef::Execute_::_1_::dtor$5 @ 0x1800886B8 (_Microsoft--Diagnostics--CGetFileInfoActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CAsimovHttpClient::UploadEventBuffer_::_1_::dtor$1 @ 0x18008BC17 (_Microsoft--Diagnostics--CAsimovHttpClient--UploadEventBuffer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CSettingsManager::RegisterPushNotificationChannelWithOneSettings_::_1_::dtor$5 @ 0x18008DD9B (_Microsoft--Diagnostics--CSettingsManager--RegisterPushNotificationChannelWithOneSe_ea_18008DD9B.c)
 *     ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x180163F30 (--_ECMemoryByteStream@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x18001DAA0 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 */

void __fastcall CMemoryByteStream::~CMemoryByteStream(CMemoryByteStream *this)
{
  *(_QWORD *)this = &CMemoryByteStream::`vftable';
  CMemoryByteStream::Close(this);
  *(_QWORD *)this = &CByteStream::`vftable';
}
