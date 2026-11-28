/*
 * XREFs of ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x180190250
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8c513f2ebbde152a78c0b1b37a94f21b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180190170 (-Run@-$CTaskWrapper@V_lambda_8c513f2ebbde152a78c0b1b37a94f21b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     OneCoreAppsFolder::IsUserInAdminGroup @ 0x1803EC558 (OneCoreAppsFolder--IsUserInAdminGroup.c)
 *     IsScreenReaderPresent @ 0x1803FBBCC (IsScreenReaderPresent.c)
 *     ?_SetWindowRgn@CDragVisual@@AEAAXXZ @ 0x1805601B4 (-_SetWindowRgn@CDragVisual@@AEAAXXZ.c)
 *     ?CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z @ 0x1805906B4 (-CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = *a2;
  return a1;
}
