/*
 * XREFs of _CDisplayData::_CDisplayData_::_1_::dtor$1 @ 0x1800D3046
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDisplayData::_CDisplayData_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>((__int64 *)(*(_QWORD *)(a2 + 64) + 128LL));
}
