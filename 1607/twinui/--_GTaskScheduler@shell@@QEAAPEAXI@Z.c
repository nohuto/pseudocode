/*
 * XREFs of ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1802B9690
 * Callers:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800D50A0 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x180272B28 (--1-$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ.c)
 *     ??_ECSwitchController@@UEAAPEAXI@Z @ 0x1802B960C (--_ECSwitchController@@UEAAPEAXI@Z.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x1803D9390 (--1CInputHostLayout@@MEAA@XZ.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1803D99AC (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x1803F4E00 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x1803F5FA4 (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x18040A188 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??1CMultitaskingViewServiceProvider@@UEAA@XZ @ 0x180422DCC (--1CMultitaskingViewServiceProvider@@UEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x1804838B4 (--1CPickerController@@MEAA@XZ.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1804C93B8 (--1SettingsController@@MEAA@XZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1804CD454 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1CTransportControlsManager@@QEAA@XZ @ 0x18056F2AC (--1CTransportControlsManager@@QEAA@XZ.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x18058F3C8 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x18058F8D4 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

shell::TaskScheduler *__fastcall shell::TaskScheduler::`scalar deleting destructor'(shell::TaskScheduler *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  operator delete(this);
  return this;
}
