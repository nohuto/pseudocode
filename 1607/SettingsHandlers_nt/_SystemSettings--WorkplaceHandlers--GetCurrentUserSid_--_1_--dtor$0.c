/*
 * XREFs of _SystemSettings::WorkplaceHandlers::GetCurrentUserSid_::_1_::dtor$0 @ 0x1801AD42F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::GetCurrentUserSid_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>::~unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>(a2 + 104);
}
