/*
 * XREFs of ??0?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ @ 0x180012FD0
 * Callers:
 *     ??0ShellModeSingleton@ShellMode@SystemSettings@@QEAA@XZ @ 0x18001234C (--0ShellModeSingleton@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ??0CTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18001260C (--0CTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x180012640 (--0CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAA@XZ.c)
 *     ??0CSpeechSettingsSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x180012674 (--0CSpeechSettingsSingleton@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??0CAppsFolderNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012DA0 (--0CAppsFolderNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0AeroSnapSingleton@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180012EF0 (--0AeroSnapSingleton@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800A9678 (-GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<unsigned long>::CSingletonHelper<unsigned long>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 42) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 48), 0, 0);
  *(_DWORD *)(a1 + 88) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 96), 0, 0);
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_BYTE *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_DWORD *)(a1 + 160) = -2147418113;
  *(_QWORD *)(a1 + 32) = a1 + 24;
  *(_QWORD *)(a1 + 24) = a1 + 24;
  return a1;
}
