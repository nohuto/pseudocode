/*
 * XREFs of _SystemSettings::DataModel::CMbnEventListener::OnSetRegisterModeComplete_::_1_::dtor$2 @ 0x1800B51D4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMbnEventListener::OnSetRegisterModeComplete_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((_QWORD *)(a2 + 48));
}
