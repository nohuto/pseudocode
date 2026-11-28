/*
 * XREFs of _Microsoft::Diagnostics::Utils::IsUserAccount_::_1_::dtor$1 @ 0x1800931DF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::IsUserAccount_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<_SID,LocalFreeDeleter>::~unique_ptr<_SID,LocalFreeDeleter>(a2 + 72);
}
