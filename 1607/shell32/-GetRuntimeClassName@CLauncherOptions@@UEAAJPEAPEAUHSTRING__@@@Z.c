/*
 * XREFs of ?GetRuntimeClassName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180303480
 * Callers:
 *     ?GetRuntimeClassName@CLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B5AB0 (-GetRuntimeClassName@CLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B5AC0 (-GetRuntimeClassName@CLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B5AD0 (-GetRuntimeClassName@CLauncherOptions@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherOptions::GetRuntimeClassName(CLauncherOptions *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.System.LauncherOptions", 0x1Eu, a2);
}
