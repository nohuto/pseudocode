/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::_CSettingsManager_::_1_::dtor$5 @ 0x18009F08F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::_CSettingsManager_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 80) + 120LL));
}
