/*
 * XREFs of ?Setup@BluetoothRadioObserver@Environment@SystemSettings@@QEAAJXZ @ 0x180046A38
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x180047A00 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall SystemSettings::Environment::BluetoothRadioObserver::Setup(
        SystemSettings::Environment::BluetoothRadioObserver *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    if ( (dword_18070ABE0 & 1) == 0 )
    {
      dword_1807060EC = 0;
      dword_18070ABE0 |= 1u;
      *(DEVPROPKEY *)byte_1807060D8 = DEVPKEY_DeviceInterface_ClassGuid;
      *(DEVPROPKEY *)byte_180706110 = DEVPKEY_DeviceInterface_ClassGuid;
      dword_1807060F8 = 13;
      dword_1807060FC = 16;
      qword_180706100 = (__int64)&GUID_BTHPORT_DEVICE_INTERFACE;
      dword_180706130 = 13;
      dword_180706134 = 16;
      qword_180706138 = (__int64)&GUID_BLUETOOTH_RADIO_STATE_INTERFACE_CLASS;
      qword_1807060F0 = 0LL;
      dword_180706108 = 2;
      dword_180706124 = 0;
      qword_180706128 = 0LL;
      dword_180706140 = 0x400000;
      dword_180706148 = 0;
      memset_0(&unk_18070614C, 0, 0x2CuLL);
      *(DEVPROPKEY *)byte_180706180 = DEVPKEY_DeviceInterface_Enabled;
      qword_1807061A8 = (__int64)&unk_180619478;
      dword_180706178 = 2;
      dword_180706194 = 0;
      qword_180706198 = 0LL;
      dword_1807061A0 = 17;
      dword_1807061A4 = 1;
      dword_1807061B0 = 0x200000;
      dword_1807061B8 = 0;
      memset_0(&unk_1807061BC, 0, 0x2CuLL);
    }
    return (unsigned int)DevCreateObjectQuery(1LL, 1LL, 0LL);
  }
  return v1;
}
