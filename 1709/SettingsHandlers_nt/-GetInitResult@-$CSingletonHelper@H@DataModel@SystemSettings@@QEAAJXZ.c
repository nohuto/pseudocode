/*
 * XREFs of ?GetInitResult@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800B7360
 * Callers:
 *     ?DoGetValueAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B7100 (-DoGetValueAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z @ 0x1800B83DC (-SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPE.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<int>::GetInitResult(_RTL_CRITICAL_SECTION *a1)
{
  char v1; // cl
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  EnterCriticalSection(&stru_1803B8D60);
  v1 = HIBYTE(word_1803B8D58);
  v4 = &stru_1803B8D60;
  v2 = dword_1803B8DD0;
  if ( dword_1803B8DD0 < 0 )
    v1 = 1;
  HIBYTE(word_1803B8D58) = v1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return v2;
}
