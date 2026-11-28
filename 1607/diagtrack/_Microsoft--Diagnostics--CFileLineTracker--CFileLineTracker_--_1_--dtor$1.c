/*
 * XREFs of _Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker_::_1_::dtor$1 @ 0x1800DE82E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned char *,void (unsigned char *),&void wilp::CloseVirtualReleasePtr(unsigned char *),wistd::integral_constant<unsigned __int64,0>,unsigned char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned char *,void (unsigned char *),&void wilp::CloseVirtualReleasePtr(unsigned char *),wistd::integral_constant<unsigned __int64,0>,unsigned char *,0,std::nullptr_t>>>(*(_QWORD *)(a2 + 112) + 16LL);
}
