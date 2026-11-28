/*
 * XREFs of _Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList_::_1_::dtor$0 @ 0x18012230E
 * Callers:
 *     <none>
 * Callees:
 *     ??1AttributeListAndMemory@CGetProcessDumpAction@Diagnostics@Microsoft@@QEAA@XZ @ 0x180122108 (--1AttributeListAndMemory@CGetProcessDumpAction@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    Microsoft::Diagnostics::CGetProcessDumpAction::AttributeListAndMemory::~AttributeListAndMemory(*(Microsoft::Diagnostics::CGetProcessDumpAction::AttributeListAndMemory **)(a2 + 136));
  }
}
