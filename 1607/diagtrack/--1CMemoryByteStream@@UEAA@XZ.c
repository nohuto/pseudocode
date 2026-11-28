/*
 * XREFs of ??1CMemoryByteStream@@UEAA@XZ @ 0x1800115D0
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$shared_ptr@VCHttpRequest@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x180089180 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 *     _Microsoft::Diagnostics::CAsimovHttpClient::UploadEventBuffer_::_1_::dtor$1 @ 0x1800894F6 (_Microsoft--Diagnostics--CAsimovHttpClient--UploadEventBuffer_--_1_--dtor$1.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     _Microsoft::Diagnostics::CSettingsManager::RegisterPushNotificationChannelWithOneSettings_::_1_::dtor$5 @ 0x1800A6BAA (_Microsoft--Diagnostics--CSettingsManager--RegisterPushNotificationChannelWithOneSe_ea_1800A6BAA.c)
 *     ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x180104DA0 (--_ECMemoryByteStream@@UEAAPEAXI@Z.c)
 *     ?Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180120EF0 (-Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     _Microsoft::Diagnostics::CGetMemoryInfoAction::Execute_::_1_::dtor$2 @ 0x180121922 (_Microsoft--Diagnostics--CGetMemoryInfoAction--Execute_--_1_--dtor$2.c)
 *     ?Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1801257D0 (-Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::Execute_::_1_::dtor$3 @ 0x180126534 (_Microsoft--Diagnostics--CGetRegKeyAction--Execute_--_1_--dtor$3.c)
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180127650 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     _Microsoft::Diagnostics::CGetWNFStateAction::Execute_::_1_::dtor$2 @ 0x1801286BB (_Microsoft--Diagnostics--CGetWNFStateAction--Execute_--_1_--dtor$2.c)
 *     ?Execute@CGetFileInfoAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013DF50 (-Execute@CGetFileInfoAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     _Microsoft::Diagnostics::CGetFileInfoAction::Execute_::_1_::dtor$5 @ 0x18013EA27 (_Microsoft--Diagnostics--CGetFileInfoAction--Execute_--_1_--dtor$5.c)
 * Callees:
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1800116E0 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 */

void __fastcall CMemoryByteStream::~CMemoryByteStream(CMemoryByteStream *this)
{
  *(_QWORD *)this = &CMemoryByteStream::`vftable';
  CMemoryByteStream::Close(this);
  *(_QWORD *)this = &CByteStream::`vftable';
}
