/*
 * XREFs of _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$10 @ 0x180290BF9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(*(__int64 **)(a2 + 128));
}
