/*
 * XREFs of ??1?$HandleT@UFileHandleTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800C00D4
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenariosById_::_1_::dtor$4 @ 0x18008E941 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenariosById_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Utils::ReadStringFromFile_::_1_::dtor$0 @ 0x18008EC09 (_Microsoft--Diagnostics--Utils--ReadStringFromFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker_::_1_::dtor$2 @ 0x18008ED17 (_Microsoft--Diagnostics--CFileLineTracker--CFileLineTracker_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::ReadBytesFromFile_::_1_::dtor$0 @ 0x18008EEF7 (_Microsoft--Diagnostics--Utils--ReadBytesFromFile_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>::~HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>(
        __int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>::Close(a1);
}
