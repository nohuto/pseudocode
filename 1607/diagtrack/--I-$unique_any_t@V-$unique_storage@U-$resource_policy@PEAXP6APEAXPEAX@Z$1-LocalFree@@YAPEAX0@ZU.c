/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18004468C
 * Callers:
 *     ?StartRpcServer@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004431C (-StartRpcServer@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RegisterInterface@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAX@Z @ 0x1800443AC (-RegisterInterface@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAX@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180044628 (-CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_stor.c)
 *     ?CheckAccessToPath@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEAXKAEA_NPEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180094BD8 (-CheckAccessToPath@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_traits@G@utl@@@.c)
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BC724 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?SetTokenAclOnFile@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z @ 0x1800DE290 (-SetTokenAclOnFile@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800446AC (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(
        __int64 a1)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    a1,
    0LL);
  return a1;
}
