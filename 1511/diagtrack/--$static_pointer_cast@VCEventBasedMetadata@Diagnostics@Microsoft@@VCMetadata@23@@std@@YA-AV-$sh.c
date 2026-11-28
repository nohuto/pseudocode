/*
 * XREFs of ??$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA?AV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180025D10
 * Callers:
 *     _lambda_deb91c232330fbe76e26ec60b031a14a_::operator() @ 0x180025D40 (_lambda_deb91c232330fbe76e26ec60b031a14a_--operator().c)
 *     ?RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x180067564 (-RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCEventBas.c)
 *     _lambda_d025ee3d22b4a1301d076d9d3e4d7412_::operator() @ 0x1800692C4 (_lambda_d025ee3d22b4a1301d076d9d3e4d7412_--operator().c)
 * Callees:
 *     ?_Reset@?$_Ptr_base@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAAXPEAVCEventBasedMetadata@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180082F98 (-_Reset@-$_Ptr_base@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAAXPEAVCEventBasedMetada.c)
 */

_QWORD *__fastcall std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::CEventBasedMetadata>::_Reset(a1, *a2, a2[1]);
  return a1;
}
