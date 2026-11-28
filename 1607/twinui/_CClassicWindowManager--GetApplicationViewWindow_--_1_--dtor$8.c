/*
 * XREFs of _CClassicWindowManager::GetApplicationViewWindow_::_1_::dtor$8 @ 0x1801F62D8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CClassicWindowManager::GetApplicationViewWindow_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>(*(_QWORD *)(a2 + 64) + 64LL);
}
