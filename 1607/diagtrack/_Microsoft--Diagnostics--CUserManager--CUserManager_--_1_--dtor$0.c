/*
 * XREFs of _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$0 @ 0x180054E5F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::recursive_mutex::~recursive_mutex(*(_Mtx_t *)(a2 + 128));
}
