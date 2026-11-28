/*
 * XREFs of _GetCapabilityNameLanguagePair_::_1_::dtor$2 @ 0x180129CF8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCapabilityNameLanguagePair_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(a2 + 88);
}
