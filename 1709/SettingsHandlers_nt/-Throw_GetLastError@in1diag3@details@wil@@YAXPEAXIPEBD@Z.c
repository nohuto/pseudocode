/*
 * XREFs of ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E8FC
 * Callers:
 *     ?IsInstalling@BrailleInstaller@Accessibility@SystemSettings@@QEBA_NXZ @ 0x18001E8B4 (-IsInstalling@BrailleInstaller@Accessibility@SystemSettings@@QEBA_NXZ.c)
 *     _anonymous_namespace_::DriverInstaller::ExecuteInstall @ 0x180080A38 (_anonymous_namespace_--DriverInstaller--ExecuteInstall.c)
 *     _anonymous_namespace_::DriverInstaller::GetDriverPath @ 0x180080B70 (_anonymous_namespace_--DriverInstaller--GetDriverPath.c)
 *     _anonymous_namespace_::DriverInstaller::GetPnpUtilPath @ 0x180080CDC (_anonymous_namespace_--DriverInstaller--GetPnpUtilPath.c)
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@@Z@std@@@Z @ 0x180080E98 (-Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AXW4BrailleIns.c)
 *     _anonymous_namespace_::FodProgressHandler::RuntimeClassInitialize @ 0x18008158C (_anonymous_namespace_--FodProgressHandler--RuntimeClassInitialize.c)
 *     ??0TokenInfo@@QEAA@PEAX@Z @ 0x180121900 (--0TokenInfo@@QEAA@PEAX@Z.c)
 *     ?GetAllUsersLanguages@UserLanguages@@QEBA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180123320 (-GetAllUsersLanguages@UserLanguages@@QEBA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x180190D78 (-IsUiLanguageRtl@@YA_NXZ.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x18004DA54 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::ReportFailure_GetLastError(this, a2, a3, a4);
}
