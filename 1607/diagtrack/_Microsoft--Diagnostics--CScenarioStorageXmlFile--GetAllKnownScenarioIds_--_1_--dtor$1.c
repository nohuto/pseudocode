/*
 * XREFs of _Microsoft::Diagnostics::CScenarioStorageXmlFile::GetAllKnownScenarioIds_::_1_::dtor$1 @ 0x1800CDBB1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x18007D76C (--1-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::GetAllKnownScenarioIds_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<_GUID>::~vector<_GUID>(*(_QWORD *)(a2 + 104));
  }
}
