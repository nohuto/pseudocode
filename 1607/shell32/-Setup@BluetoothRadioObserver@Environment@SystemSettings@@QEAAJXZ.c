/*
 * XREFs of ?Setup@BluetoothRadioObserver@Environment@SystemSettings@@QEAAJXZ @ 0x18006F1B8
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800331E0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall SystemSettings::Environment::BluetoothRadioObserver::Setup(
        SystemSettings::Environment::BluetoothRadioObserver *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    if ( (dword_1806BCB98 & 1) == 0 )
    {
      dword_1806BAA1C = 0;
      dword_1806BCB98 |= 1u;
      *(DEVPROPKEY *)byte_1806BAA08 = DEVPKEY_DeviceInterface_ClassGuid;
      *(DEVPROPKEY *)byte_1806BAA40 = DEVPKEY_DeviceInterface_ClassGuid;
      dword_1806BAA28 = 13;
      dword_1806BAA2C = 16;
      qword_1806BAA30 = (__int64)&GUID_BTHPORT_DEVICE_INTERFACE;
      dword_1806BAA60 = 13;
      dword_1806BAA64 = 16;
      qword_1806BAA68 = (__int64)&GUID_BLUETOOTH_RADIO_STATE_INTERFACE_CLASS;
      qword_1806BAA20 = 0LL;
      dword_1806BAA38 = 2;
      dword_1806BAA54 = 0;
      qword_1806BAA58 = 0LL;
      dword_1806BAA70 = 0x400000;
      memset_0(&unk_1806BAA78, 0, 0x30uLL);
      *(DEVPROPKEY *)byte_1806BAAB0 = DEVPKEY_DeviceInterface_Enabled;
      qword_1806BAAD8 = (__int64)&unk_1805F91DC;
      dword_1806BAAA8 = 2;
      dword_1806BAAC4 = 0;
      qword_1806BAAC8 = 0LL;
      dword_1806BAAD0 = 17;
      dword_1806BAAD4 = 1;
      dword_1806BAAE0 = 0x200000;
      memset_0(&unk_1806BAAE8, 0, 0x30uLL);
    }
    return (unsigned int)DevCreateObjectQuery(1LL, 1LL, 0LL);
  }
  return v1;
}
