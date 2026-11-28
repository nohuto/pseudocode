/*
 * XREFs of ??1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007D310
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18003FAF4 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ?_Delete@?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18007D2DC (-_Delete@-$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U-$default_delete@VCAsi.c)
 *     _Microsoft::Diagnostics::CRingBuffer::Write_::_1_::dtor$1 @ 0x180093030 (_Microsoft--Diagnostics--CRingBuffer--Write_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001E654 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovConstantEventBuffer::~CAsimovConstantEventBuffer(void **this)
{
  std::vector<unsigned char>::_Tidy((__int64)(this + 5));
  std::string::_Tidy(this + 1, 1, 0LL);
}
