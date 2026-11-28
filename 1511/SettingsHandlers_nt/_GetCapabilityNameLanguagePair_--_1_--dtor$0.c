/*
 * XREFs of _GetCapabilityNameLanguagePair_::_1_::dtor$0 @ 0x18011CF56
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCapabilityNameLanguagePair_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(a2 + 64);
}
