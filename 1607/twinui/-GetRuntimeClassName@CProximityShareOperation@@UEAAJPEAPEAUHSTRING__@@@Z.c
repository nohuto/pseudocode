/*
 * XREFs of ?GetRuntimeClassName@CProximityShareOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18027DDA0
 * Callers:
 *     ?GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801D9290 (-GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DBBE0 (-GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DBD80 (-GetRuntimeClassName@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJPEAPEAU.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProximityShareOperation::GetRuntimeClassName(CProximityShareOperation *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(&pszDefault, 0, a2);
}
