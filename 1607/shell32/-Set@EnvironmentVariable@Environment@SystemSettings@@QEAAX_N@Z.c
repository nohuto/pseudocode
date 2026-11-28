/*
 * XREFs of ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x18006EE00
 * Callers:
 *     ?_s_RegistryChangeCallback@SlideshowSettingsObserver@Environment@SystemSettings@@CAXPEAX@Z @ 0x1800250E0 (-_s_RegistryChangeCallback@SlideshowSettingsObserver@Environment@SystemSettings@@CAXPEAX@Z.c)
 *     ?Update@EnvironmentVariable@Environment@SystemSettings@@QEAAXXZ @ 0x180025340 (-Update@EnvironmentVariable@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z @ 0x18006EDB0 (-s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z.c)
 *     ?OnPairedStateChanged@RadialControllerObserver@Environment@SystemSettings@@UEAAJ_N@Z @ 0x18006EE20 (-OnPairedStateChanged@RadialControllerObserver@Environment@SystemSettings@@UEAAJ_N@Z.c)
 *     ?FveWnfCallback@DeviceEncryptionObserverImpl@Environment@SystemSettings@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18006EFF0 (-FveWnfCallback@DeviceEncryptionObserverImpl@Environment@SystemSettings@@CAJU_WNF_STATE_NAME@@KP.c)
 *     ?s_DevQueryCallback@MbnDeviceObserver@Environment@SystemSettings@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x18006F360 (-s_DevQueryCallback@MbnDeviceObserver@Environment@SystemSettings@@CAXPEAUHDEVQUERY__@@PEAXPEBU_D.c)
 *     ?s_WindowThread@WindowMessageObserver@Environment@SystemSettings@@SAKPEAX@Z @ 0x18006F380 (-s_WindowThread@WindowMessageObserver@Environment@SystemSettings@@SAKPEAX@Z.c)
 *     ?s_DevQueryCallback@BluetoothRadioObserver@Environment@SystemSettings@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x18006F460 (-s_DevQueryCallback@BluetoothRadioObserver@Environment@SystemSettings@@CAXPEAUHDEVQUERY__@@PEAXP.c)
 *     ?s_ObserverWndProc@WindowMessageObserver@Environment@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800758B0 (-s_ObserverWndProc@WindowMessageObserver@Environment@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z @ 0x18054C454 (-UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Environment::EnvironmentVariable::Set(
        SystemSettings::Environment::EnvironmentVariable *this,
        char a2)
{
  *((_BYTE *)this + 8) = 1;
  if ( *((_BYTE *)this + 9) != a2 )
  {
    *((_BYTE *)this + 9) = a2;
    SystemSettings::Environment::SettingsEnvironmentImpl::EnvironmentChanged(
      *((SystemSettings::Environment::SettingsEnvironmentImpl **)this + 2),
      *(const unsigned __int16 **)this);
  }
}
