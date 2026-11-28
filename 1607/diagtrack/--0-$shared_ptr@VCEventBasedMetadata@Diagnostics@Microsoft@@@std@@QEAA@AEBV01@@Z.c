/*
 * XREFs of ??0?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180005598
 * Callers:
 *     ?RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x180004CEC (-RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCEventBas.c)
 * Callees:
 *     ?_Reset@?$_Ptr_base@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAAXPEAVCEventBasedMetadata@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18004C924 (-_Reset@-$_Ptr_base@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAAXPEAVCEventBasedMetada.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::CEventBasedMetadata>::_Reset(a1, *a2, a2[1]);
  return a1;
}
