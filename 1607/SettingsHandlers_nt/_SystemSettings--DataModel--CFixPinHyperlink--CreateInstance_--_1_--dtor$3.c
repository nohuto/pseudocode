/*
 * XREFs of _SystemSettings::DataModel::CFixPinHyperlink::CreateInstance_::_1_::dtor$3 @ 0x180203D2D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SystemSettings::DataModel::CFixPinHyperlink::CreateInstance_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>::~unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>((void **)(a2 + 64));
}
