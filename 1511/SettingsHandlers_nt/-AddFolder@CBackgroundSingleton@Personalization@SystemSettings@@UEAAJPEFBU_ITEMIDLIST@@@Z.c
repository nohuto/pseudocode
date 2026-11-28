/*
 * XREFs of ?AddFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z @ 0x1801743E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::AddFolder(
        unsigned __int64 this,
        const struct _ITEMIDLIST *a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(
           (SystemSettings::Personalization::CSlideshowFolderHelper *)(this + 8),
           a2,
           (struct SystemSettings::Personalization::ISlideshowSingleton *)(this & -(__int64)(this != 168)),
           0);
}
