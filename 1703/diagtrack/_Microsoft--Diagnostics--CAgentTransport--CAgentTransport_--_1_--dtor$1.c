/*
 * XREFs of _Microsoft::Diagnostics::CAgentTransport::CAgentTransport_::_1_::dtor$1 @ 0x18010340C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAgentTransport::CAgentTransport_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 40) + 16LL));
}
