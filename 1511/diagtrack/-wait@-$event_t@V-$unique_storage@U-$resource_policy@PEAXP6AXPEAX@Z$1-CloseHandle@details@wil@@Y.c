/*
 * XREFs of ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBA_NK@Z @ 0x1800BD5F8
 * Callers:
 *     ?GetUpdatedRegistry@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBA?B_NAEBKAEAK@Z @ 0x1800BD00C (-GetUpdatedRegistry@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBA-B_NAEBKAEAK@Z.c)
 *     ?GetUpdatedRegistry@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?B_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800BD0EC (-GetUpdatedRegistry@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?GetUpdatedRegistry@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA?B_NAEB_KAEA_K@Z @ 0x1800BD22C (-GetUpdatedRegistry@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA-B_NAEB_KAEA_K@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B855C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::wait(
        HANDLE *a1)
{
  DWORD v1; // ecx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = WaitForSingleObjectEx(*a1, 0, 0);
  if ( v1 == 258 )
    return 0;
  if ( v1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 1242LL, (__int64)"internal\\sdk\\inc\\wil\\resource.h", v2);
    JUMPOUT(0x1800BD63ALL);
  }
  return 1;
}
