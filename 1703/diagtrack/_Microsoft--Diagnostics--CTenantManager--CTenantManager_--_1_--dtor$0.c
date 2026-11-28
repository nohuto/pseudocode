/*
 * XREFs of _Microsoft::Diagnostics::CTenantManager::CTenantManager_::_1_::dtor$0 @ 0x1800928C7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CTenantManager::CTenantManager_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CTenant>>::~map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CTenant>>(*(_QWORD *)(a2 + 112));
}
