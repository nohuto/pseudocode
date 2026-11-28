/*
 * XREFs of _Microsoft::Diagnostics::CEventMonitorManager::CEventMonitorManager_::_1_::dtor$24 @ 0x18008F2E3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CEventMonitorManager::CEventMonitorManager_::_1_::dtor_24(
        __int64 a1,
        __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 104) + 1280LL));
}
