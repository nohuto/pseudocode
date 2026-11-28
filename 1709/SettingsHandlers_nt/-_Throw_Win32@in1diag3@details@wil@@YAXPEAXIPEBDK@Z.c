/*
 * XREFs of ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180067D94
 * Callers:
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800625AC (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     _anonymous_namespace_::DriverInstaller::RegisterSuccessfulInstallation @ 0x180081488 (_anonymous_namespace_--DriverInstaller--RegisterSuccessfulInstallation.c)
 *     ?GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180123958 (-GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$ch.c)
 *     ?ReadHKCUStringValue@SessionIdStore@@CA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_KPEAG@Z @ 0x180139590 (-ReadHKCUStringValue@SessionIdStore@@CA_KAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?OpenSessionIdStoreKeyForPayloadType@SessionIdStore@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@W4PayloadType@@K@Z @ 0x180202AB4 (-OpenSessionIdStoreKeyForPayloadType@SessionIdStore@@CA-AV-$unique_any_t@V-$unique_storage@U-$re.c)
 *     ?StoreSessionId@SessionIdStore@@QEBAXW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180203CB8 (-StoreSessionId@SessionIdStore@@QEBAXW4PayloadType@@AEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x180064284 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

void __fastcall wil::details::in1diag3::_Throw_Win32(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Win32((__int64)this, (unsigned int)a2, a3, (__int64)a4, v4, retaddr, 0, (int)a4);
}
