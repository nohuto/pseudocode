/*
 * XREFs of ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180193F18
 * Callers:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x180070644 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x180160258 (--1-$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ.c)
 *     ??_ECSwitchController@@UEAAPEAXI@Z @ 0x180193EA4 (--_ECSwitchController@@UEAAPEAXI@Z.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x1802A7C64 (--1CInputHostLayout@@MEAA@XZ.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1802A8248 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x1802BB7B0 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x1802BC848 (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802D1614 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??1CMultitaskingViewServiceProvider@@UEAA@XZ @ 0x1802E5CDC (--1CMultitaskingViewServiceProvider@@UEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x180368320 (--1CPickerController@@MEAA@XZ.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1803AC114 (--1SettingsController@@MEAA@XZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1803AFFAC (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1CTransportControlsManager@@QEAA@XZ @ 0x18046BB44 (--1CTransportControlsManager@@QEAA@XZ.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x18048E4E4 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x18048E9A8 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

shell::TaskScheduler *__fastcall shell::TaskScheduler::`scalar deleting destructor'(shell::TaskScheduler *this)
{
  this->_pScheduler->Release(this->_pScheduler);
  operator delete(this);
  return this;
}
