/*
 * XREFs of _SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor$1 @ 0x1801AE098
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>::~unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>(a2 + 120);
}
