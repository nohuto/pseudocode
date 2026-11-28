/*
 * XREFs of ?MarkDiagTrackInactive@@YAXXZ @ 0x1800CF1F4
 * Callers:
 *     DllMain @ 0x18007AB18 (DllMain.c)
 *     _lambda_9f29bdafdb0d97b78038f57a4b7cfe6a_::operator() @ 0x1800CEA0C (_lambda_9f29bdafdb0d97b78038f57a4b7cfe6a_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800176FC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 */

void MarkDiagTrackInactive(void)
{
  if ( g_diagTrackActiveEvent )
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (wil::details **)&g_diagTrackActiveEvent,
      0LL);
}
