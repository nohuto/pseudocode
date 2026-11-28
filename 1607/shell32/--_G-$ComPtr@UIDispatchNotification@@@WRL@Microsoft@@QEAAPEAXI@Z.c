/*
 * XREFs of ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18041CC40
 * Callers:
 *     ??1CPackageInformation@@EEAA@XZ @ 0x18000D1E8 (--1CPackageInformation@@EEAA@XZ.c)
 *     ??1CPinnedPeopleList@@UEAA@XZ @ 0x180359BCC (--1CPinnedPeopleList@@UEAA@XZ.c)
 *     ?UnsubscribeFromChangeNotifications@CPinnedPeopleList@@UEAAJK@Z @ 0x18035AAB0 (-UnsubscribeFromChangeNotifications@CPinnedPeopleList@@UEAAJK@Z.c)
 *     ?DeleteApplicationTileInfoAt@CPackageInformation@@UEAAJK@Z @ 0x18041CF90 (-DeleteApplicationTileInfoAt@CPackageInformation@@UEAAJK@Z.c)
 *     ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x1804FDAD0 (--1CNotificationDispatcherBase@@MEAA@XZ.c)
 *     ?s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804FDEE0 (-s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}
