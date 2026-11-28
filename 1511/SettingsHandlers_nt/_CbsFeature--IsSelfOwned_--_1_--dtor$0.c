/*
 * XREFs of _CbsFeature::IsSelfOwned_::_1_::dtor$0 @ 0x18011DC11
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CbsFeature::IsSelfOwned_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(a2 + 112);
}
