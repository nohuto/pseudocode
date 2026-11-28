/*
 * XREFs of ??1AttributeListAndMemory@CGetProcessDumpAction@Diagnostics@Microsoft@@QEAA@XZ @ 0x180122108
 * Callers:
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList_::_1_::dtor$0 @ 0x18012230E (_Microsoft--Diagnostics--CGetProcessDumpAction--BuildInheritHandleAttributeList_--_1_--dtor$0.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGAEAVCInFlightScenario@23@PEAVCWideStringStream@23@@Z @ 0x180122390 (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGAEAVCInFlightScenario@23@PEA.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess_::_1_::dtor$2 @ 0x180122CDD (_Microsoft--Diagnostics--CGetProcessDumpAction--DumpProcess_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::AttributeListAndMemory::~AttributeListAndMemory(
        Microsoft::Diagnostics::CGetProcessDumpAction::AttributeListAndMemory *this)
{
  _PROC_THREAD_ATTRIBUTE_LIST *v2; // rcx

  v2 = (_PROC_THREAD_ATTRIBUTE_LIST *)*((_QWORD *)this + 1);
  if ( v2 )
    DeleteProcThreadAttributeList(v2);
  if ( *(_QWORD *)this )
    operator delete(*(void **)this);
}
