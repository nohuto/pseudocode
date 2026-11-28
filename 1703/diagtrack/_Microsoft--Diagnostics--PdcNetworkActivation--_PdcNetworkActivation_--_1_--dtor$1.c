/*
 * XREFs of _Microsoft::Diagnostics::PdcNetworkActivation::_PdcNetworkActivation_::_1_::dtor$1 @ 0x18008963E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::_PdcNetworkActivation_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 64) + 104LL));
}
