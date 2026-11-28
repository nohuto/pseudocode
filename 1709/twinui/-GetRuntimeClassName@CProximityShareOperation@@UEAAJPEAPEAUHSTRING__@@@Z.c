/*
 * XREFs of ?GetRuntimeClassName@CProximityShareOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804165D0
 * Callers:
 *     ?GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FD2F0 (-GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WLI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FEA20 (-GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WLI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WHA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FEBB0 (-GetRuntimeClassName@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WHA@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CStorageLibraryUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010D300 (-GetRuntimeClassName@CStorageLibraryUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProximityShareOperation::GetRuntimeClassName(
        CProximityShareOperation *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(pszStatus, 0, runtimeName);
}
