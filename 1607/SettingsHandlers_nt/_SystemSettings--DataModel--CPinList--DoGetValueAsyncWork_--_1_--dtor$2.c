/*
 * XREFs of _SystemSettings::DataModel::CPinList::DoGetValueAsyncWork_::_1_::dtor$2 @ 0x1802052E6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SystemSettings::DataModel::CPinList::DoGetValueAsyncWork_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>::~unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>((void **)(a2 + 32));
}
