/*
 * XREFs of ?CheckModuleExists@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x1800E5480
 * Callers:
 *     ?Parse@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E6A20 (-Parse@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     ?LoadSystemLibrary@Utils@Diagnostics@Microsoft@@SA?AV?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@3@PEBG@Z @ 0x180009008 (-LoadSystemLibrary@Utils@Diagnostics@Microsoft@@SA-AV-$HandleT@UModuleHandleTraits@@@Wrappers@WR.c)
 *     ?Close@?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180009E60 (-Close@-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::CheckModuleExists(
        Microsoft::Diagnostics::CGetProcessDumpAction *this,
        const unsigned __int16 *a2)
{
  const char *v2; // r9
  unsigned int LastErrorPreRelease; // ebx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::Diagnostics::Utils::LoadSystemLibrary(v5, (const WCHAR *)L"dbghelp.dll");
  LastErrorPreRelease = 0;
  if ( !v5[1] )
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x1D6,
                            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                            v2);
  v5[0] = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close((__int64)v5);
  return LastErrorPreRelease;
}
