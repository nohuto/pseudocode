/*
 * XREFs of _SystemSettings::DataModel::CDelayLockList::_GetBioEnrollmentTypes_::_1_::dtor$0 @ 0x180221C7A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SystemSettings::DataModel::CDelayLockList::_GetBioEnrollmentTypes_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>::~unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>((void **)(a2 + 32));
}
