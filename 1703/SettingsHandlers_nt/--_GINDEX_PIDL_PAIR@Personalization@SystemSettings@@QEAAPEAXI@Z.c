/*
 * XREFs of ??_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x180198138
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x180198160 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180198AC4 (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 *     ?_CreateSlideshowFolderAndAddToCollection@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUINDEX_PIDL_PAIR@23@PEAVISlideshowSingleton@23@@Z @ 0x180199D78 (-_CreateSlideshowFolderAndAddToCollection@CSlideshowFolderHelper@Personalization@SystemSettings@.c)
 *     ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x18019A00C (-_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJ.c)
 *     ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x18019A3A8 (-_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPE.c)
 *     ??_ECSlideshowFolder@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801A2760 (--_ECSlideshowFolder@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

LPITEMIDLIST *__fastcall SystemSettings::Personalization::INDEX_PIDL_PAIR::`scalar deleting destructor'(
        LPITEMIDLIST *this)
{
  ILFree(this[1]);
  operator delete(this);
  return this;
}
