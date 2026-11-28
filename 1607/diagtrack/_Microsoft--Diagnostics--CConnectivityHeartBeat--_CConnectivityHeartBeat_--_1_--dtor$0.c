/*
 * XREFs of _Microsoft::Diagnostics::CConnectivityHeartBeat::_CConnectivityHeartBeat_::_1_::dtor$0 @ 0x18010CBAA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CConnectivityHeartBeat::_CConnectivityHeartBeat_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 64) + 48LL));
}
