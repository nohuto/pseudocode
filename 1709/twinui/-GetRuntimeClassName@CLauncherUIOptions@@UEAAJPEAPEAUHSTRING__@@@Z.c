/*
 * XREFs of ?GetRuntimeClassName@CLauncherUIOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A6630
 * Callers:
 *     ?GetRuntimeClassName@CLauncherUIOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FFF10 (-GetRuntimeClassName@CLauncherUIOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherUIOptions::GetRuntimeClassName(CLauncherUIOptions *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.System.LauncherUIOptions", 0x20u, runtimeName);
}
