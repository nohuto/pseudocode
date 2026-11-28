/*
 * XREFs of ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800C6690
 * Callers:
 *     ?ClearWin8DPIScalingValue@CDisplayDataSingleton@@UEAAXXZ @ 0x1800BBEE0 (-ClearWin8DPIScalingValue@CDisplayDataSingleton@@UEAAXXZ.c)
 *     ?_GetScalingSessionKey@CDisplayDataSingleton@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@_N@Z @ 0x1800C599C (-_GetScalingSessionKey@CDisplayDataSingleton@@AEAA-AV-$shared_any_t@V-$shared_storage@V-$unique_.c)
 *     ?GetICMMonitorName@CDisplayData@@QEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z @ 0x1800D90F4 (-GetICMMonitorName@CDisplayData@@QEAA-BV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z @ 0x1800DEDA4 (-_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z.c)
 *     ?GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x18012A19C (-GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$ch.c)
 *     ?ReadHKCUStringValue@SessionIdStore@@CA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_KPEAG@Z @ 0x180135574 (-ReadHKCUStringValue@SessionIdStore@@CA_KAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?OpenSessionIdStoreKeyForPayloadType@SessionIdStore@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@W4PayloadType@@K@Z @ 0x1802A2F24 (-OpenSessionIdStoreKeyForPayloadType@SessionIdStore@@CA-AV-$unique_any_t@V-$unique_storage@U-$re.c)
 *     ?StoreSessionId@SessionIdStore@@QEBAXW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1802A40F8 (-StoreSessionId@SessionIdStore@@QEBAXW4PayloadType@@AEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     WriteMigrationCompletedRegValue @ 0x1802D8258 (WriteMigrationCompletedRegValue.c)
 *     ?InitializeAppIdentity@TileHelper@CreativeFramework@@MEAAXXZ @ 0x1802DF750 (-InitializeAppIdentity@TileHelper@CreativeFramework@@MEAAXXZ.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x1800C22A8 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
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
