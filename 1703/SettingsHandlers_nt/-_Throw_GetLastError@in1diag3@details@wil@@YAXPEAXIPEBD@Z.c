/*
 * XREFs of ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180082BC0
 * Callers:
 *     _anonymous_namespace_::DriverInstaller::ExecuteInstall @ 0x180081A58 (_anonymous_namespace_--DriverInstaller--ExecuteInstall.c)
 *     _anonymous_namespace_::DriverInstaller::GetDriverPath @ 0x180081B70 (_anonymous_namespace_--DriverInstaller--GetDriverPath.c)
 *     _anonymous_namespace_::DriverInstaller::GetPnpUtilPath @ 0x180081CDC (_anonymous_namespace_--DriverInstaller--GetPnpUtilPath.c)
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@@Z@std@@@Z @ 0x180081E94 (-Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AXW4BrailleIns.c)
 *     ??0TokenInfo@@QEAA@PEAX@Z @ 0x18010F678 (--0TokenInfo@@QEAA@PEAX@Z.c)
 *     ?GetInputLanguagesForUser@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z @ 0x18011121C (-GetInputLanguagesForUser@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x1801BF868 (-IsUiLanguageRtl@@YA_NXZ.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180055D6C (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, (__int64)a4, v4, retaddr, 0);
}
