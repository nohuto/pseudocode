/*
 * XREFs of ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x18017FF40
 * Callers:
 *     ?CheckModuleExists@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJPEBG@Z @ 0x18017E5EC (-CheckModuleExists@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJPEBG@Z.c)
 *     ?DumpProcess@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVCScenarioInst@23@PEAVCWideStringStream@23@@Z @ 0x18017E634 (-DumpProcess@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVCScenarioInst@23@PEAV.c)
 * Callees:
 *     <none>
 */

HMODULE *__fastcall Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary(HMODULE *a1)
{
  *a1 = LoadLibraryExW(L"dbghelp.dll", 0LL, 0x800u);
  return a1;
}
