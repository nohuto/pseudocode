/*
 * XREFs of _SystemSettings::DataModel::CPinList::DoGetValueAsyncWork_::_1_::dtor$5 @ 0x18020530A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SystemSettings::DataModel::CPinList::DoGetValueAsyncWork_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::details::out_param_t<wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>>::~out_param_t<wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>>((void ***)(a2 + 64));
}
