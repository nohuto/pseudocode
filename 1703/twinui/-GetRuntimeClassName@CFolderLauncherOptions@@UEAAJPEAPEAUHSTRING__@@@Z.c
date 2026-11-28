/*
 * XREFs of ?GetRuntimeClassName@CFolderLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C8F00
 * Callers:
 *     ?GetRuntimeClassName@CFolderLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012B2A0 (-GetRuntimeClassName@CFolderLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderLauncherOptions::GetRuntimeClassName(CFolderLauncherOptions *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.System.FolderLauncherOptions", 0x24u, runtimeName);
}
