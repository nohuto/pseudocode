/*
 * XREFs of ?GetRuntimeClassName@CProximityShareOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803EE830
 * Callers:
 *     ?GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801288F0 (-GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180129EF0 (-GetRuntimeClassName@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180129F00 (-GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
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
