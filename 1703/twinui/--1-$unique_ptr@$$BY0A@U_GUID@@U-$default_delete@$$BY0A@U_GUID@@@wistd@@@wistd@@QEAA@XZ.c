/*
 * XREFs of ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ @ 0x180189A9C
 * Callers:
 *     _CQueryKnownGameList::GetProcessNameByPID_::_1_::dtor$0 @ 0x18013E267 (_CQueryKnownGameList--GetProcessNameByPID_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetProcessNameByPID_::_1_::dtor$1 @ 0x18013E273 (_CQueryKnownGameList--GetProcessNameByPID_--_1_--dtor$1.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$0 @ 0x18013E280 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$3 @ 0x18013E2A4 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$3.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$4 @ 0x18013E2B0 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$4.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$5 @ 0x18013E2BC (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$5.c)
 *     _CQueryKnownGameList::GetGameEntryFromPID_::_1_::dtor$0 @ 0x18013E2D4 (_CQueryKnownGameList--GetGameEntryFromPID_--_1_--dtor$0.c)
 *     _IsGameManager::GetTitleIdFromGameConfigStore_::_1_::dtor$0 @ 0x1801F1F41 (_IsGameManager--GetTitleIdFromGameConfigStore_--_1_--dtor$0.c)
 *     _IsGameManager::ScanKGLForFSECompat_::_1_::dtor$2 @ 0x1801F2FBB (_IsGameManager--ScanKGLForFSECompat_--_1_--dtor$2.c)
 *     _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$0_0 @ 0x1801F418E (_IsGameManager--UpdateGameConfigStoreFromKGL_--_1_--dtor$0_0.c)
 *     _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$2_0 @ 0x1801F41A6 (_IsGameManager--UpdateGameConfigStoreFromKGL_--_1_--dtor$2_0.c)
 *     _CQueryKnownGameList::GetGameEntryFromGameConfig_::_1_::dtor$0 @ 0x1801F4E83 (_CQueryKnownGameList--GetGameEntryFromGameConfig_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetProcessArgsByPID_::_1_::dtor$0 @ 0x1801F505A (_CQueryKnownGameList--GetProcessArgsByPID_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetProcessArgsByPID_::_1_::dtor$1 @ 0x1801F5066 (_CQueryKnownGameList--GetProcessArgsByPID_--_1_--dtor$1.c)
 *     _CQueryKnownGameList::GetProcessParentDirectoryByPID_::_1_::dtor$0 @ 0x1801F547F (_CQueryKnownGameList--GetProcessParentDirectoryByPID_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetProcessParentDirectoryByPID_::_1_::dtor$1 @ 0x1801F548B (_CQueryKnownGameList--GetProcessParentDirectoryByPID_--_1_--dtor$1.c)
 *     _CQueryKnownGameList::GetProcessWorkingDirectoryByPID_::_1_::dtor$0 @ 0x1801F56CF (_CQueryKnownGameList--GetProcessWorkingDirectoryByPID_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetProcessWorkingDirectoryByPID_::_1_::dtor$1 @ 0x1801F56DB (_CQueryKnownGameList--GetProcessWorkingDirectoryByPID_--_1_--dtor$1.c)
 *     _IsUiLanguageRtl_::_1_::dtor$0 @ 0x18029E986 (_IsUiLanguageRtl_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(
        std::unique_ptr<unsigned short [0]> *this)
{
  operator delete[](this->_Myptr);
}
