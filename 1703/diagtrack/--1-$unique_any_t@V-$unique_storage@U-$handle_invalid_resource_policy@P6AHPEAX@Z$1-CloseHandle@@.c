/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C89AC
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOptions@234@@Z @ 0x18007C700 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOpti.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory_::_1_::dtor$5 @ 0x18007CB83 (_Microsoft--Diagnostics--Utils--FileSystem--RecursivelyDeleteDirectory_--_1_--dtor$5.c)
 *     ?CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18007DBA8 (-CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 *     _Microsoft::Diagnostics::CEscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$0 @ 0x18007E3EF (_Microsoft--Diagnostics--CEscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$0.c)
 *     ?Execute@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800858E0 (-Execute@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsActionDef::Execute_::_1_::dtor$1 @ 0x18008767A (_Microsoft--Diagnostics--CRunExeWithArgsActionDef--Execute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeHost_::_1_::dtor$9 @ 0x180089AD0 (_Microsoft--Diagnostics--CLifetimeManager--InitializeHost_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$2 @ 0x18008CA76 (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile_::_1_::dtor$0 @ 0x1800927D8 (_Microsoft--Diagnostics--Utils--FileSystem--ReadStringFromFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenariosById_::_1_::dtor$3 @ 0x1800949AC (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenariosById_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::dtor$0 @ 0x18010CCF9 (_Microsoft--Diagnostics--Utils--FileSystem--ReadBytesFromFile_--_1_--dtor$0.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 *     _Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl_::_1_::dtor$7 @ 0x1801324FF (_Microsoft--Diagnostics--CEscalationWorkItem--ExecuteImpl_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker_::_1_::dtor$2 @ 0x180132910 (_Microsoft--Diagnostics--CFileLineTracker--CFileLineTracker_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpActionDef::DumpProcess_::_1_::dtor$1 @ 0x18017F347 (_Microsoft--Diagnostics--CGetProcessDumpActionDef--DumpProcess_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpActionDef::DumpProcessByName_::_1_::dtor$1 @ 0x18017F918 (_Microsoft--Diagnostics--CGetProcessDumpActionDef--DumpProcessByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
