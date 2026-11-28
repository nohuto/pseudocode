/*
 * XREFs of ??4?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAAEAV0123@$$QEAV0123@@Z @ 0x180009E28
 * Callers:
 *     ?LoadAepicLibrary@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x180009AE0 (-LoadAepicLibrary@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTokenFromSID@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@3@@Z @ 0x18002184C (-GetTokenFromSID@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?IsUserAccount@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x18004100C (-IsUserAccount@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 * Callees:
 *     ?Close@?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180009E60 (-Close@-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::operator=(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(a1);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  result = a1;
  *(_QWORD *)(a2 + 8) = 0LL;
  return result;
}
