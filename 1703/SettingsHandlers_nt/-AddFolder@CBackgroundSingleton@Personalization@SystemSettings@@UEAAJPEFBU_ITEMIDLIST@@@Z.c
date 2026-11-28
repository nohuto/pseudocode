/*
 * XREFs of ?AddFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z @ 0x180196020
 * Callers:
 *     <none>
 * Callees:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x180198160 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::AddFolder(
        unsigned __int64 this,
        const struct _ITEMIDLIST *a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(
           (SystemSettings::Personalization::CSlideshowFolderHelper *)(this + 8),
           a2,
           (struct SystemSettings::Personalization::ISlideshowSingleton *)(this & -(__int64)(this != 168)),
           0,
           0);
}
