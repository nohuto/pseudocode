/*
 * XREFs of ?LoadSystemLibrary@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180123A1C
 * Callers:
 *     ?CheckModuleExists@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x180122340 (-CheckModuleExists@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEBG@Z.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGAEAVCInFlightScenario@23@PEAVCWideStringStream@23@@Z @ 0x180122390 (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGAEAVCInFlightScenario@23@PEA.c)
 * Callees:
 *     <none>
 */

HMODULE *__fastcall Microsoft::Diagnostics::Utils::LoadSystemLibrary(HMODULE *a1)
{
  *a1 = LoadLibraryExW(L"dbghelp.dll", 0LL, 0x800u);
  return a1;
}
