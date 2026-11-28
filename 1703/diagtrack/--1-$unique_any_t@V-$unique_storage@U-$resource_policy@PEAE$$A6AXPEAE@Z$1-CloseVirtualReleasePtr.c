/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAE$$A6AXPEAE@Z$1?CloseVirtualReleasePtr@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAE$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180132920
 * Callers:
 *     _Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker_::_1_::dtor$1 @ 0x180132900 (_Microsoft--Diagnostics--CFileLineTracker--CFileLineTracker_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned char *,void (unsigned char *),&void wilp::CloseVirtualReleasePtr(unsigned char *),wistd::integral_constant<unsigned __int64,0>,unsigned char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned char *,void (unsigned char *),&void wilp::CloseVirtualReleasePtr(unsigned char *),wistd::integral_constant<unsigned __int64,0>,unsigned char *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return VirtualFree(v1, 0LL, 0x8000u);
  return result;
}
