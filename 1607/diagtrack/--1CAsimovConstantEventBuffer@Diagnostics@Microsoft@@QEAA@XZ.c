/*
 * XREFs of ??1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800399C4
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18000E6F0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ??R?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@Z @ 0x180039994 (--R-$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCAsimovCon.c)
 *     _Microsoft::Diagnostics::CRingBuffer::Write_::_1_::dtor$1 @ 0x18005561C (_Microsoft--Diagnostics--CRingBuffer--Write_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x180039EF4 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovConstantEventBuffer::~CAsimovConstantEventBuffer(
        Microsoft::Diagnostics::CAsimovConstantEventBuffer *this)
{
  std::vector<unsigned char>::_Tidy((char *)this + 40);
  std::string::_Tidy((_QWORD *)this + 1, 1, 0LL);
}
