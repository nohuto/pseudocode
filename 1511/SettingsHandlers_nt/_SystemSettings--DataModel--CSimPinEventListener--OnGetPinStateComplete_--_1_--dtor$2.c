/*
 * XREFs of _SystemSettings::DataModel::CSimPinEventListener::OnGetPinStateComplete_::_1_::dtor$2 @ 0x1800B4A76
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::OnGetPinStateComplete_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((_QWORD *)(a2 + 48));
}
