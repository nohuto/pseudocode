/*
 * XREFs of ??1CAadTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D12A0
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180014280 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$32 @ 0x18008F3EE (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$32.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAadTicket::~CAadTicket(void **this)
{
  operator delete[](this[1]);
}
