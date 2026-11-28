/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18008FE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::ProviderGroupInfo const>::_Destroy(__int64 a1)
{
  return std::wstring::_Tidy_deallocate(a1 + 32);
}
