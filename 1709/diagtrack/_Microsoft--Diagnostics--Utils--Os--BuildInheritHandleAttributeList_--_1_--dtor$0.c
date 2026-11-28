/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList_::_1_::dtor$0 @ 0x180095F6E
 * Callers:
 *     <none>
 * Callees:
 *     ??1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800959E4 (--1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory(*(Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory **)(a2 + 128));
  }
}
