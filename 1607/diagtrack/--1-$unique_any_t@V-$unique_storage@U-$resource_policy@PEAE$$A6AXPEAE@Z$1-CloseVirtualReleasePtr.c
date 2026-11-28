/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAE$$A6AXPEAE@Z$1?CloseVirtualReleasePtr@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAE$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800DE854
 * Callers:
 *     _Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker_::_1_::dtor$1 @ 0x1800DE82E (_Microsoft--Diagnostics--CFileLineTracker--CFileLineTracker_--_1_--dtor$1.c)
 * Callees:
 *     ?CloseVirtualReleasePtr@wilp@@YAXPEAE@Z @ 0x1800DE914 (-CloseVirtualReleasePtr@wilp@@YAXPEAE@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned char *,void (unsigned char *),&void wilp::CloseVirtualReleasePtr(unsigned char *),wistd::integral_constant<unsigned __int64,0>,unsigned char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned char *,void (unsigned char *),&void wilp::CloseVirtualReleasePtr(unsigned char *),wistd::integral_constant<unsigned __int64,0>,unsigned char *,0,std::nullptr_t>>>(
        wilp **a1,
        unsigned __int8 *a2)
{
  wilp *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wilp::CloseVirtualReleasePtr(v2, a2);
}
