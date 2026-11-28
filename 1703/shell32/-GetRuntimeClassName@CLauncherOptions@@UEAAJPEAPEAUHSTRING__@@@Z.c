/*
 * XREFs of ?GetRuntimeClassName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180256BF0
 * Callers:
 *     ?GetRuntimeClassName@CLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180115380 (-GetRuntimeClassName@CLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180115390 (-GetRuntimeClassName@CLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801153A0 (-GetRuntimeClassName@CLauncherOptions@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801153B0 (-GetRuntimeClassName@CLauncherOptions@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherOptions::GetRuntimeClassName(CLauncherOptions *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.System.LauncherOptions", 0x1Eu, a2);
}
