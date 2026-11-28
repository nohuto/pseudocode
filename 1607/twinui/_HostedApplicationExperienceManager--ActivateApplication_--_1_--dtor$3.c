/*
 * XREFs of _HostedApplicationExperienceManager::ActivateApplication_::_1_::dtor$3 @ 0x1801F3675
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HostedApplicationExperienceManager::ActivateApplication_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(a2 + 192);
}
