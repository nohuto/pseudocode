/*
 * XREFs of _LockTdlHelper::ClearLockScreenView_::_1_::dtor$1 @ 0x18026890E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LockTdlHelper::ClearLockScreenView_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)(a2 + 32));
}
