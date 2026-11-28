/*
 * XREFs of ??$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA?AV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180002F5C
 * Callers:
 *     _lambda_58316bd798b24cd81ca47851f62fafc5_::operator() @ 0x180002D00 (_lambda_58316bd798b24cd81ca47851f62fafc5_--operator().c)
 *     _lambda_aed5168fa971c17c391a708ad1757195_::operator() @ 0x180004670 (_lambda_aed5168fa971c17c391a708ad1757195_--operator().c)
 * Callees:
 *     ?_Reset@?$_Ptr_base@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAAXPEAVCEventBasedMetadata@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18004C924 (-_Reset@-$_Ptr_base@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAAXPEAVCEventBasedMetada.c)
 */

_QWORD *__fastcall std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rdx

  v4 = *a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::CEventBasedMetadata>::_Reset(a1, v4, a2[1]);
  return a1;
}
