/*
 * XREFs of _Microsoft::Diagnostics::CGetProcessDumpActionDef::BuildInheritHandleAttributeList_::_1_::dtor$0 @ 0x18017E5C2
 * Callers:
 *     <none>
 * Callees:
 *     ??1AttributeListAndMemory@CGetProcessDumpActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017E3C8 (--1AttributeListAndMemory@CGetProcessDumpActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CGetProcessDumpActionDef::BuildInheritHandleAttributeList_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    Microsoft::Diagnostics::CGetProcessDumpActionDef::AttributeListAndMemory::~AttributeListAndMemory(*(Microsoft::Diagnostics::CGetProcessDumpActionDef::AttributeListAndMemory **)(a2 + 136));
  }
}
