/*
 * XREFs of _SystemSettings::DataModel::CChangeMoreUserSettings::Invoke_::_1_::dtor$3 @ 0x180209B99
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SystemSettings::DataModel::CChangeMoreUserSettings::Invoke_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>::~unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>((void **)(a2 + 80));
}
