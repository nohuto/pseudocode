/*
 * XREFs of _CWaitForApplications::AddWaitHandle_::_1_::dtor$1 @ 0x1804A420E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CWaitForApplications::AddWaitHandle_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 48));
}
