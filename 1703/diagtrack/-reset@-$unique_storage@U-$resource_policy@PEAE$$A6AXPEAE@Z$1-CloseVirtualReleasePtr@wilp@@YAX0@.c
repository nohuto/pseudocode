/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAE$$A6AXPEAE@Z$1?CloseVirtualReleasePtr@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAE$0A@$$T@details@wil@@@details@wil@@QEAAXPEAE@Z @ 0x180132B08
 * Callers:
 *     ??0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x18013279C (--0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned char *,void (unsigned char *),&void wilp::CloseVirtualReleasePtr(unsigned char *),wistd::integral_constant<unsigned __int64,0>,unsigned char *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rbx
  DWORD LastError; // ebp

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    VirtualFree(v2, 0LL, 0x8000u);
    SetLastError(LastError);
  }
  *a1 = a2;
}
