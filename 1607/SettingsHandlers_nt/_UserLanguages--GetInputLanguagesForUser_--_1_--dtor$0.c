/*
 * XREFs of _UserLanguages::GetInputLanguagesForUser_::_1_::dtor$0 @ 0x180129EAC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UserLanguages::GetInputLanguagesForUser_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>::~unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>(a2 + 72);
}
