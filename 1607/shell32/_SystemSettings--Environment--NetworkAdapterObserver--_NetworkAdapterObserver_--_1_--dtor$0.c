/*
 * XREFs of _SystemSettings::Environment::NetworkAdapterObserver::_NetworkAdapterObserver_::_1_::dtor$0 @ 0x1801C39F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::NetworkAdapterObserver::_NetworkAdapterObserver_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<SystemSettings::Environment::INetworkUXManagerClient>::~ComPtr<SystemSettings::Environment::INetworkUXManagerClient>(*(_QWORD *)(a2 + 64) + 8LL);
}
