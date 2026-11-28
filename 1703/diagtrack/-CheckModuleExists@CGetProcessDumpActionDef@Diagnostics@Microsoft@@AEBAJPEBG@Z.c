/*
 * XREFs of ?CheckModuleExists@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJPEBG@Z @ 0x18017E5EC
 * Callers:
 *     ?Parse@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18017FFA0 (-Parse@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x18017FF40 (-LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpActionDef::CheckModuleExists(
        Microsoft::Diagnostics::CGetProcessDumpActionDef *this,
        unsigned __int16 *a2)
{
  const char *v2; // r9
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HMODULE hLibModule; // [rsp+38h] [rbp+10h] BYREF

  hLibModule = (HMODULE)a2;
  Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary(&hLibModule);
  v3 = 0;
  if ( hLibModule )
    FreeLibrary(hLibModule);
  else
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x21E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v2);
  return v3;
}
