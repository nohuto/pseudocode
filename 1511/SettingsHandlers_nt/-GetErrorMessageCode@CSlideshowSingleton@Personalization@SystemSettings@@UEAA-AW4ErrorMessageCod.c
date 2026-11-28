/*
 * XREFs of ?GetErrorMessageCode@CSlideshowSingleton@Personalization@SystemSettings@@UEAA?AW4ErrorMessageCode@23@XZ @ 0x18017A150
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180177E8C (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::GetErrorMessageCode(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 8;
  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)(a1 + 8));
  return *(unsigned int *)(v1 + 520);
}
