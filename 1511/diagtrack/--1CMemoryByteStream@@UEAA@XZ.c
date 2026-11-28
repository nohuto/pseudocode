/*
 * XREFs of ??1CMemoryByteStream@@UEAA@XZ @ 0x18008836C
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCHttpRequest@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x1800D6E44 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCHttpRequest@@@.c)
 *     _Microsoft::Diagnostics::CAsimovHttpClient::UploadEventBuffer_::_1_::dtor$1 @ 0x1800D7215 (_Microsoft--Diagnostics--CAsimovHttpClient--UploadEventBuffer_--_1_--dtor$1.c)
 *     ?Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800E4140 (-Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     _Microsoft::Diagnostics::CGetMemoryInfoAction::Execute_::_1_::dtor$1 @ 0x1800E4A81 (_Microsoft--Diagnostics--CGetMemoryInfoAction--Execute_--_1_--dtor$1.c)
 *     ?Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800E8980 (-Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::Execute_::_1_::dtor$3 @ 0x1800E96CC (_Microsoft--Diagnostics--CGetRegKeyAction--Execute_--_1_--dtor$3.c)
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EBB20 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     _Microsoft::Diagnostics::CGetWNFStateAction::Execute_::_1_::dtor$1 @ 0x1800ECB26 (_Microsoft--Diagnostics--CGetWNFStateAction--Execute_--_1_--dtor$1.c)
 *     ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x180102A70 (--_ECMemoryByteStream@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x180085080 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 */

void __fastcall CMemoryByteStream::~CMemoryByteStream(CMemoryByteStream *this)
{
  *(_QWORD *)this = &CMemoryByteStream::`vftable';
  CMemoryByteStream::Close(this);
  *(_QWORD *)this = &CByteStream::`vftable';
}
