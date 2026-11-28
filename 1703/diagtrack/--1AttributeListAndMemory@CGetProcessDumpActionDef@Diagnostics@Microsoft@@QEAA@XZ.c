/*
 * XREFs of ??1AttributeListAndMemory@CGetProcessDumpActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017E3C8
 * Callers:
 *     _Microsoft::Diagnostics::CGetProcessDumpActionDef::BuildInheritHandleAttributeList_::_1_::dtor$0 @ 0x18017E5C2 (_Microsoft--Diagnostics--CGetProcessDumpActionDef--BuildInheritHandleAttributeList_--_1_--dtor$0.c)
 *     ?DumpProcess@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVCScenarioInst@23@PEAVCWideStringStream@23@@Z @ 0x18017E634 (-DumpProcess@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVCScenarioInst@23@PEAV.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpActionDef::DumpProcess_::_1_::dtor$3 @ 0x18017F35F (_Microsoft--Diagnostics--CGetProcessDumpActionDef--DumpProcess_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CGetProcessDumpActionDef::AttributeListAndMemory::~AttributeListAndMemory(
        Microsoft::Diagnostics::CGetProcessDumpActionDef::AttributeListAndMemory *this)
{
  _PROC_THREAD_ATTRIBUTE_LIST *v2; // rcx

  v2 = (_PROC_THREAD_ATTRIBUTE_LIST *)*((_QWORD *)this + 1);
  if ( v2 )
    DeleteProcThreadAttributeList(v2);
  if ( *(_QWORD *)this )
    operator delete(*(void **)this);
}
