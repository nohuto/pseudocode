/*
 * XREFs of _Microsoft::Diagnostics::Utils::GetTokenFromSID_::_1_::dtor$10 @ 0x180090772
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetTokenFromSID_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  return std::unique_ptr<_SID,LocalFreeDeleter>::~unique_ptr<_SID,LocalFreeDeleter>(a2 + 96);
}
