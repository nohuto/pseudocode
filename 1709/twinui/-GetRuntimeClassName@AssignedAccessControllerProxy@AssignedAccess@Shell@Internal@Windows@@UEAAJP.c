/*
 * XREFs of ?GetRuntimeClassName@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180196550
 * Callers:
 *     ?GetRuntimeClassName@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FF800 (-GetRuntimeClassName@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WKA@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetRuntimeClassName(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.AssignedAccess.AssignedAccessControllerProxy", 0x43u, runtimeName);
}
