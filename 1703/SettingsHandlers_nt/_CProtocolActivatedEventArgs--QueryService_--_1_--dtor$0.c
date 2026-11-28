/*
 * XREFs of _CProtocolActivatedEventArgs::QueryService_::_1_::dtor$0 @ 0x1801D769F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CProtocolActivatedEventArgs::QueryService_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>((__int64 *)(a2 + 64));
}
