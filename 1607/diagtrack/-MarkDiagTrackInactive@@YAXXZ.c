/*
 * XREFs of ?MarkDiagTrackInactive@@YAXXZ @ 0x180080A24
 * Callers:
 *     _lambda_fb3d4a00f2391e3c6f80b0a28ee5f337_::operator() @ 0x180080348 (_lambda_fb3d4a00f2391e3c6f80b0a28ee5f337_--operator().c)
 *     DllMain @ 0x180081FB0 (DllMain.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180006968 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 */

void MarkDiagTrackInactive(void)
{
  if ( g_diagTrackActiveEvent )
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (wil::details **)&g_diagTrackActiveEvent,
      0LL);
}
