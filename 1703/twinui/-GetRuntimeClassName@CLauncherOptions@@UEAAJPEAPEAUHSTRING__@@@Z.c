/*
 * XREFs of ?GetRuntimeClassName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C8F20
 * Callers:
 *     ?GetRuntimeClassName@CLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012B2B0 (-GetRuntimeClassName@CLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012B2C0 (-GetRuntimeClassName@CLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012B2D0 (-GetRuntimeClassName@CLauncherOptions@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012B2E0 (-GetRuntimeClassName@CLauncherOptions@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherOptions::GetRuntimeClassName(CLauncherOptions *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.System.LauncherOptions", 0x1Eu, runtimeName);
}
