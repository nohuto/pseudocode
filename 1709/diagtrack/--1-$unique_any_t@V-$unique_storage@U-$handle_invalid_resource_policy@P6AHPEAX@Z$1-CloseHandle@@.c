/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801917E8
 * Callers:
 *     _lambda_30e914c44084af9f067336dc148b3bf2_::operator() @ 0x180009340 (_lambda_30e914c44084af9f067336dc148b3bf2_--operator().c)
 *     __lambda_30e914c44084af9f067336dc148b3bf2_::operator()_::_1_::dtor$3 @ 0x180009614 (__lambda_30e914c44084af9f067336dc148b3bf2_--operator()_--_1_--dtor$3.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOptions@234@@Z @ 0x180009FD0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOpti.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18000DA64 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$c.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$0 @ 0x18000E2AF (_Microsoft--Diagnostics--EscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RingBuffer::RingBuffer_::_1_::dtor$2 @ 0x18003F63E (_Microsoft--Diagnostics--RingBuffer--RingBuffer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile_::_1_::dtor$0_0 @ 0x1800601A3 (_Microsoft--Diagnostics--Utils--FileSystem--ReadStringFromFile_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::Utils::Os::DumpProcess_::_1_::dtor$0 @ 0x18009659D (_Microsoft--Diagnostics--Utils--Os--DumpProcess_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::dtor$0 @ 0x1800C7419 (_Microsoft--Diagnostics--Utils--FileSystem--ReadBytesFromFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStorageXmlFile::LoadScenariosById_::_1_::dtor$3 @ 0x1800E2C43 (_Microsoft--Diagnostics--ScenarioStorageXmlFile--LoadScenariosById_--_1_--dtor$3.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E994C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$6 @ 0x1800EB169 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::FileLineTracker::FileLineTracker_::_1_::dtor$2 @ 0x1800F96A4 (_Microsoft--Diagnostics--FileLineTracker--FileLineTracker_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName_::_1_::dtor$1 @ 0x1801920C0 (_Microsoft--Diagnostics--GetProcessDumpActionDef--DumpProcessByName_--_1_--dtor$1.c)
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
